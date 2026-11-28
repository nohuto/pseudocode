/*
 * XREFs of ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003DC98
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18003DD00 (-_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ.c)
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x1801042D4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     ?_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z @ 0x1801953F8 (-_InvokeContextMenu@CDefView@@AEAAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFOEX@@@Z.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1801C5180 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x18003EB80 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180041F10 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

void __fastcall CDefView::_OnDelayedSelectionChange(HWND *this)
{
  if ( ((_DWORD)this[100] & 0x10000) != 0 )
  {
    KillTimer(this[79], 2uLL);
    if ( ((_BYTE)this[111] & 2) != 0 )
      CDefView::_FireEvent((CDefView *)this, 200, 0LL);
    if ( ((_BYTE)this[111] & 1) != 0 )
      CDefView::_FireEvent((CDefView *)this, 208, 0LL);
    *((_DWORD *)this + 200) &= ~0x10000u;
    if ( ((_BYTE)this[111] & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 1LL);
  }
}
