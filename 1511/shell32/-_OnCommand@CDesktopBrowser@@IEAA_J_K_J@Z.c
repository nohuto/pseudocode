/*
 * XREFs of ?_OnCommand@CDesktopBrowser@@IEAA_J_K_J@Z @ 0x180077AB8
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     CanDoNewFolderInFolderFromSite @ 0x180069A58 (CanDoNewFolderInFolderFromSite.c)
 *     ?_SaveState@CDesktopBrowser@@IEAAXXZ @ 0x18007679C (-_SaveState@CDesktopBrowser@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHInvokeCommandOnSelection @ 0x1804F8B0C (SHInvokeCommandOnSelection.c)
 */

__int64 __fastcall CDesktopBrowser::_OnCommand(CDesktopBrowser *this, WPARAM wParam, LPARAM lParam)
{
  __int64 v4; // rcx
  IUnknown *v6; // rbx
  IUnknown *v7; // rcx
  HWND v8; // rcx
  __int16 v9; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+32h] [rbp-26h]
  int v11; // [rsp+42h] [rbp-16h]
  __int16 v12; // [rsp+46h] [rbp-12h]

  if ( (unsigned __int16)wParam == 34172 )
  {
LABEL_16:
    v8 = (HWND)*((_QWORD *)this + 29);
    if ( v8 )
      SendMessageW(v8, 0x111u, wParam, lParam);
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
        v10 = 0uLL;
        v11 = 0;
        v12 = 0;
        v9 = 3;
        *(_DWORD *)((char *)&v10 + 6) = 8196;
        ((void (__fastcall *)(__int64, _QWORD, __int64, __int64, __int16 *, _QWORD))IUnknown_Exec)(
          v4,
          0LL,
          22LL,
          2LL,
          &v9,
          0LL);
      }
      return 0LL;
    }
    goto LABEL_16;
  }
  v6 = 0LL;
  v7 = (IUnknown *)((char *)this + 16);
  if ( !this )
    v7 = 0LL;
  if ( (unsigned int)CanDoNewFolderInFolderFromSite(v7) )
  {
    if ( this )
      v6 = (IUnknown *)((char *)this + 16);
    SHInvokeCommandOnSelection(v6);
  }
  return 0LL;
}
