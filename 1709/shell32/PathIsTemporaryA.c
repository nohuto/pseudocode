/*
 * XREFs of PathIsTemporaryA @ 0x180204FA0
 * Callers:
 *     <none>
 * Callees:
 *     PathIsTemporaryW @ 0x1800FD340 (PathIsTemporaryW.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

int __fastcall PathIsTemporaryA(const CHAR *a1)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a1, pwszDst, 260);
  return PathIsTemporaryW(pwszDst);
}
