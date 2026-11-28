/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800889B8
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x180088A6C (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180088E98 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ @ 0x1802B41CC (-_ClearDelayedViewInsertedItems@CDefView@@AEAAXXZ.c)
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
    CDefView::_ClearCachedSelection(this);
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
      TrackOperation((IUnknown *)this, (__int64)L"SelectionChanged", 1u, 0);
    v3 = GetDoubleClickTime() >> 1;
    TickCount64 = GetTickCount64();
    if ( TickCount64 - *((_QWORD *)this + 125) <= v3 )
      SetTimer(*((HWND *)this + 79), 2uLL, v3, 0LL);
    else
      CDefView::_OnDelayedSelectionChange(this);
    *((_QWORD *)this + 125) = TickCount64;
  }
}
