/*
 * XREFs of ?_ShowFlyout@CAutoPlayHandlerChooser@@AEAAXXZ @ 0x1802E5134
 * Callers:
 *     ?HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ @ 0x1802E24F0 (-HandleToastActivated@CAutoPlayHandlerChooser@@UEAAJXZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1802E3400 (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ @ 0x1802E468C (-_CreateFlyout@CAutoPlayHandlerChooser@@AEAAJXZ.c)
 *     ?_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ @ 0x1802E4AB8 (-_GetSelectedTile@CAutoPlayHandlerChooser@@AEAAPEAVAutoPlayTile@@XZ.c)
 */

void __fastcall CAutoPlayHandlerChooser::_ShowFlyout(HWND *this)
{
  struct AutoPlayTile *SelectedTile; // rdi
  HWND v3; // rcx

  if ( (int)CAutoPlayHandlerChooser::_CreateFlyout((CAutoPlayHandlerChooser *)this) >= 0 )
  {
    SelectedTile = CAutoPlayHandlerChooser::_GetSelectedTile((CAutoPlayHandlerChooser *)this);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 68) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 65) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 7), 0xDu, &WPP_32bad7c44d503eb596e8ad0bc49833c1_Traceguids);
    }
    (*(void (__fastcall **)(HWND))(*(_QWORD *)this[26] + 272LL))(this[26]);
    if ( SelectedTile )
      (*(void (__fastcall **)(struct AutoPlayTile *))(*(_QWORD *)SelectedTile + 168LL))(SelectedTile);
    v3 = this[20];
    if ( v3 )
    {
      DestroyWindow(v3);
      this[20] = 0LL;
    }
    *((_DWORD *)this + 33) = 1;
  }
}
