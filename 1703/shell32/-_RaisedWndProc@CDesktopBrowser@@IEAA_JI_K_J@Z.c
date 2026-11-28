/*
 * XREFs of ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x1800785D4
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180107E90 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1801983F4 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 */

LRESULT __fastcall CDesktopBrowser::_RaisedWndProc(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rsi
  HWND v11; // rcx

  v4 = 0LL;
  switch ( a2 )
  {
    case 2u:
      RemovePropW(this[32], L"NonRudeHWND");
      RemovePropW(this[32], L"DesktopWindow");
      goto LABEL_3;
    case 5u:
      if ( a3 == 1 )
        ShowWindow(this[32], 9);
      v11 = this[88];
      goto LABEL_15;
    case 6u:
    case 0x1Cu:
    case 0x47u:
      v11 = this[88];
LABEL_15:
      (*(void (__fastcall **)(HWND))(*(_QWORD *)v11 + 24LL))(v11);
      return v4;
  }
  if ( a2 != 736 )
  {
LABEL_3:
    if ( a2 == 20 || a2 >= 0x400 || a2 == 78 )
      return SendMessageW(this[18], a2, a3, a4);
    else
      return SHDefWindowProc(this[32], a2, a3, a4);
  }
  if ( *((_BYTE *)this + 253) )
    CDesktopBrowser::_OnDPIChanged((CDesktopBrowser *)this);
  return v4;
}
