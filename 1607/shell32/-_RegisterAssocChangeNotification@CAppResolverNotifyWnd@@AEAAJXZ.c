/*
 * XREFs of ?_RegisterAssocChangeNotification@CAppResolverNotifyWnd@@AEAAJXZ @ 0x180058320
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180058170 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHChangeNotifyRegister @ 0x180100430 (SHChangeNotifyRegister.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppResolverNotifyWnd::_RegisterAssocChangeNotification(HWND *this)
{
  HWND v2; // rcx
  SHChangeNotifyEntry pshcne; // [rsp+30h] [rbp-28h] BYREF

  if ( !*((_DWORD *)this + 17) )
  {
    v2 = *this;
    pshcne.pidl = 0LL;
    pshcne.fRecursive = 0;
    *((_DWORD *)this + 17) = SHChangeNotifyRegister(v2, 32770, 201326592, 0x8004u, 1, &pshcne);
  }
  return *((_DWORD *)this + 17) == 0 ? 0x80004005 : 0;
}
