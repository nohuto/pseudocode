/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180079E9C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800774F0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x180078838 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     CanDoNewFolderInFolderFromSite @ 0x1800A1F74 (CanDoNewFolderInFolderFromSite.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802226F8 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rcx
  HWND v6; // rcx
  __int16 v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+32h] [rbp-26h]
  int v9; // [rsp+42h] [rbp-16h]
  __int16 v10; // [rsp+46h] [rbp-12h]

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    v6 = (HWND)*((_QWORD *)this + 29);
    if ( v6 )
      SendMessageW(v6, 0x111u, wParam, lParam);
    return 0LL;
  }
  if ( (unsigned __int16)wParam == 40964 )
  {
    PostMessageW(*((HWND *)this + 29), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)wParam != 40999 )
  {
    if ( (unsigned __int16)wParam != 41008 && (unsigned __int16)wParam != 41093 )
    {
      if ( (unsigned __int16)wParam == 41504 )
      {
        CDesktopBrowser::_SaveState(this);
        v4 = *((_QWORD *)this + 20);
        v8 = 0uLL;
        v9 = 0;
        v10 = 0;
        *(_DWORD *)((char *)&v8 + 6) = 8196;
        v7 = 3;
        IUnknown_Exec(v4, 0LL, 22LL, 2LL, &v7, 0LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)) )
    SHInvokeCommandOnSelection(((unsigned __int64)this + 16) & -(__int64)(this != 0LL), 0LL, 4LL, "NewFolder");
  return 0LL;
}
