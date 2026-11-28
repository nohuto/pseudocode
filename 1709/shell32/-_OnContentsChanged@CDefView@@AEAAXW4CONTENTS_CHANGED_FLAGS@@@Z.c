/*
 * XREFs of ?_OnContentsChanged@CDefView@@AEAAXW4CONTENTS_CHANGED_FLAGS@@@Z @ 0x180057268
 * Callers:
 *     ?OnContentsChanged@CDefView@@UEAAJH@Z @ 0x180051E00 (-OnContentsChanged@CDefView@@UEAAJH@Z.c)
 *     ?_OnCollectionCreated@CDefView@@AEAAJXZ @ 0x1800569D4 (-_OnCollectionCreated@CDefView@@AEAAJXZ.c)
 * Callees:
 *     ?_OnDelayedContentsChanged@CDefView@@AEAAXXZ @ 0x180057174 (-_OnDelayedContentsChanged@CDefView@@AEAAXXZ.c)
 *     ?TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z @ 0x180060D8C (-TrackOperation@@YAXPEAUIUnknown@@PEBGW4TRACKOPERATIONTYPE@@W4TRACKOPERATIONEVENT@@@Z.c)
 */

UINT_PTR __fastcall CDefView::_OnContentsChanged(__int64 a1, int a2)
{
  int v3; // eax

  *(_DWORD *)(a1 + 804) = a2;
  TrackOperation(a1, L"ContentsChanged", 1LL, 0LL);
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
