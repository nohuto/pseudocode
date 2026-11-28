/*
 * XREFs of ?_OnSelectionOrFocusChanged@CDefView@@AEAAXXZ @ 0x1800B86E4
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x1800B154C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedSelectionChange@CDefView@@AEAAXXZ @ 0x1800B8650 (-_OnDelayedSelectionChange@CDefView@@AEAAXXZ.c)
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800B8CC8 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z @ 0x180195920 (-s_DSAFreeDelaySelectCB@CDefView@@CAHPEAUSAP_ITEM@@PEAX@Z.c)
 */

void __fastcall CDefView::_OnSelectionOrFocusChanged(CDefView *this)
{
  int v2; // eax
  UINT v3; // edi
  ULONGLONG TickCount64; // rsi
  int *v5; // rax
  int v6; // edi
  _DWORD *ItemPtr; // rax

  *((_DWORD *)this + 200) &= ~0x2000u;
  if ( (*((_BYTE *)this + 884) & 2) != 0 )
  {
    v5 = (int *)*((_QWORD *)this + 107);
    if ( v5 )
      v6 = *v5;
    else
      v6 = 0;
    while ( --v6 >= 0 )
    {
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 107), v6);
      if ( ItemPtr[6] && *(_QWORD *)ItemPtr )
      {
        CDefView::s_DSAFreeDelaySelectCB(ItemPtr, 0LL);
        g_pfn_DSA_DeleteItem(*((HDSA *)this + 107), v6);
      }
    }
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
      CDefView::_OnDelayedSelectionChange((HWND *)this);
    *((_QWORD *)this + 125) = TickCount64;
  }
}
