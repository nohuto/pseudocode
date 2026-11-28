/*
 * XREFs of ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x180287160
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800FFB40 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800FD240 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsILShared(const ITEMIDLIST *a1)
{
  __int64 result; // rax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  result = 0LL;
  if ( a1 )
  {
    SHGetPathFromIDListEx(a1, pszPath, 0x104u, 2);
    return IsPathSharedW(pszPath, 1LL);
  }
  return result;
}
