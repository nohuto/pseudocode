/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x18003DD00
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800243BC (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x18003DC98 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180041F10 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1801CCB88 (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // eax
  UINT v3; // edi
  ULONGLONG TickCount64; // rsi

  *((_DWORD *)this + 200) &= ~0x2000u;
  if ( (*((_BYTE *)this + 884) & 2) != 0 )
  {
    CDefView::_ClearDelayedViewInsertedItems(this);
    SafeRelease<IShellItemArray>((__int64 *)this + 131);
    SafeRelease<IShellItemArray>((__int64 *)this + 132);
  }
  if ( *((_QWORD *)this + 122) )
  {
    v2 = *((_DWORD *)this + 200);
    if ( (v2 & 0x10000) != 0 )
    {
      *((_DWORD *)this + 222) |= *((_DWORD *)this + 221);
    }
    else
    {
      *((_DWORD *)this + 200) = v2 | 0x10000;
      *((_DWORD *)this + 222) = *((_DWORD *)this + 221);
    }
    if ( (*((_BYTE *)this + 888) & 2) != 0 )
      TrackOperation(this, L"SelectionChanged", 1LL, 0LL);
    v3 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 125) <= v3 )
      SetTimer(*((HWND *)this + 79), 2uLL, v3, 0LL);
    else
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    *((_QWORD *)this + 125) = TickCount64;
  }
}
