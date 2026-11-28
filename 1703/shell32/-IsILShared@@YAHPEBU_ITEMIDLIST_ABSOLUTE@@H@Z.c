/*
 * XREFs of ?IsILShared@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@H@Z @ 0x18023C56C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x180062B50 (SHGetPathFromIDListEx.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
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
