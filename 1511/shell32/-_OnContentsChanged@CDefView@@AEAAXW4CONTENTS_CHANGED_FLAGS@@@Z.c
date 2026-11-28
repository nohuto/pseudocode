/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180088BC8
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180082E00 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x180088268 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x18007F650 (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180088AD8 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 804) = a2;
  TrackOperation((IUnknown *)a1, (__int64)L"ContentsChanged", 1u, 0);
  v3 = *(_DWORD *)(a1 + 800);
  if ( (v3 & 0x200000) != 0 )
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x400000;
  }
  else
  {
    *(_DWORD *)(a1 + 800) = v3 | 0x200000;
    CDefView::_OnDelayedContentsChanged((CDefView *)a1);
  }
  return SetTimer(*(HWND *)(a1 + 632), 3uLL, 0x64u, 0LL);
}
