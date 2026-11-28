/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x1800506F8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18004F744 (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     CanDoNewFolderInFolderFromSite @ 0x1800884A4 (CanDoNewFolderInFolderFromSite.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x180224268 (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rcx
  unsigned __int64 v6; // rbx
  HWND v7; // rcx
  __int16 v8; // [rsp+30h] [rbp-28h] BYREF
  __int128 v9; // [rsp+32h] [rbp-26h]
  int v10; // [rsp+42h] [rbp-16h]
  __int16 v11; // [rsp+46h] [rbp-12h]

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_12:
    v7 = (HWND)*((_QWORD *)this + 28);
    if ( v7 )
      SendMessageW(v7, 0x111u, wParam, lParam);
    return 0LL;
  }
  if ( (unsigned __int16)wParam == 40964 )
  {
    PostMessageW(*((HWND *)this + 28), 0x556u, 0LL, 0LL);
    return 0LL;
  }
  if ( (unsigned __int16)wParam != 40999 )
  {
    if ( (unsigned __int16)wParam != 41008 && (unsigned __int16)wParam != 41093 )
    {
      if ( (unsigned __int16)wParam == 41504 )
      {
        CDesktopBrowser::_SaveState(this);
        v4 = *((_QWORD *)this + 19);
        v9 = 0uLL;
        v10 = 0;
        v11 = 0;
        *(_DWORD *)((char *)&v9 + 6) = 8196;
        v8 = 3;
        IUnknown_Exec(v4, 0LL, 22LL, 2LL, &v8, 0LL);
      }
      return 0LL;
    }
    goto LABEL_12;
  }
  v6 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v6, wParam, lParam) )
    SHInvokeCommandOnSelection(v6, 0LL, 4LL, "NewFolder");
  return 0LL;
}
