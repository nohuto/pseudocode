/*
 * XREFs of ?CombineWithCurrentDirectory@@YAHPEAGI@Z @ 0x180204698
 * Callers:
 *     PathResolve @ 0x1800FF840 (PathResolve.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall CombineWithCurrentDirectory(WCHAR *pszMore)
{
  unsigned int v1; // ebx
  WCHAR Buffer[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !pszMore || GetCurrentDirectoryW(0x104u, Buffer) - 1 > 0x103 )
    return 0LL;
  LOBYTE(v1) = PathCchCombine(pszMore, 0x104uLL, Buffer, pszMore) >= 0;
  return v1;
}
