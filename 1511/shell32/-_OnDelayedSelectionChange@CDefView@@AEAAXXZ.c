/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180088A6C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800889B8 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x180161D84 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x18021A6F0 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1802AD5E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

void __fastcall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  if ( (*((_BYTE *)this + 802) & 1) != 0 )
  {
    KillTimer(this[79], 2uLL);
    if ( ((_BYTE)this[111] & 2) != 0 )
      CDefView::_FireEvent((CDefView *)this, 200, 0LL);
    if ( ((_BYTE)this[111] & 1) != 0 )
      CDefView::_FireEvent((CDefView *)this, 208, 0LL);
    *((_DWORD *)this + 200) &= ~0x10000u;
    if ( ((_BYTE)this[111] & 2) != 0 )
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 1u);
  }
}
