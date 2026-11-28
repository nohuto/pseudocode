/*
 * XREFs of ?_RaisedWndProc@CDesktopBrowser@@IEAA_JI_K_J@Z @ 0x18001EBF0
 * Callers:
 *     ?s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800786E0 (-s_RaisedWndProc@CDesktopBrowser@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?FixZOrder@CZOrderManager@@UEAAJXZ @ 0x180076230 (-FixZOrder@CZOrderManager@@UEAAJXZ.c)
 *     ?_OnDPIChanged@CDesktopBrowser@@IEAAXXZ @ 0x1800CC008 (-_OnDPIChanged@CDesktopBrowser@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CDesktopBrowser::_RaisedWndProc(HWND *this, UINT a2, WPARAM a3, LPARAM a4)
{
  __int64 v4; // rsi
  CZOrderManager *v11; // rcx
  __int64 (__fastcall *v12)(CZOrderManager *__hidden); // rax
  HWND v13; // rcx

  v4 = 0LL;
  switch ( a2 )
  {
    case 2u:
      RemovePropW(this[32], L"NonRudeHWND");
      RemovePropW(this[32], L"DesktopWindow");
LABEL_7:
      if ( a2 == 20 || a2 >= 0x400 || a2 == 78 )
        return SendMessageW(this[18], a2, a3, a4);
      else
        return SHDefWindowProc(this[32], a2, a3, a4);
    case 5u:
      if ( a3 == 1 )
        ShowWindow(this[32], 9);
      v13 = this[121];
      goto LABEL_17;
    case 6u:
    case 0x1Cu:
      v13 = this[121];
LABEL_17:
      v12 = *(__int64 (__fastcall **)(CZOrderManager *__hidden))(*(_QWORD *)v13 + 24LL);
      goto LABEL_18;
    case 0x47u:
      v11 = (CZOrderManager *)this[121];
      v12 = *(__int64 (__fastcall **)(CZOrderManager *__hidden))(*(_QWORD *)v11 + 24LL);
      if ( v12 == CZOrderManager::FixZOrder )
      {
        CZOrderManager::FixZOrder(v11);
        return v4;
      }
LABEL_18:
      ((void (*)(void))v12)();
      return v4;
  }
  if ( a2 != 736 )
    goto LABEL_7;
  if ( *((_BYTE *)this + 253) )
    CDesktopBrowser::_OnDPIChanged((CDesktopBrowser *)this);
  return v4;
}
