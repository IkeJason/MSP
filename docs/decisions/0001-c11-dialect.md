# 1. Compile as C11

Context: the default dialect (C89) rejected a loop variable
declared in the for statement.
Options: (a) stay on C89 and declare variables at the top of
the function; (b) C99; (c) C11.
Decision: (c). I first switched to C99 as the smallest fix,
then moved to C11 the same day once I had looked at what it was.
Why: loop-scoped variables (needs C99 or later); portability to
current GCC and Clang toolchains; and my default is the newest
standard the toolchain supports unless something specific needs
an older one.
Cost: will not build on C89- or C99-only compilers; less practice
with the limits of older dialects.