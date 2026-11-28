/*
 * XREFs of PathIsTemporaryA @ 0x1802B4F10
 * Callers:
 *     <none>
 * Callees:
 *     PathIsTemporaryW @ 0x18013E310 (PathIsTemporaryW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

int __fastcall PathIsTemporaryA(const CHAR *a1)
{
  WCHAR pwszDst[264]; // [rsp+20h] [rbp-228h] BYREF

  SHAnsiToUnicode(a1, pwszDst, 260);
  return PathIsTemporaryW(pwszDst);
}
