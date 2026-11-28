/*
 * XREFs of ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18003DF94
 * Callers:
 *     ?OnColumnsChanged@CDefView@@UEAAJXZ @ 0x18003FB20 (-OnColumnsChanged@CDefView@@UEAAJXZ.c)
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18003FB80 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 * Callees:
 *     <none>
 */

UINT_PTR __fastcall CDefView::_OnColumnsChanged(__int64 a1, int a2)
{
  UINT DoubleClickTime; // eax

  if ( *(_DWORD *)(a1 + 904) )
    return CDefView::_OnDelayedColumnsChanged(a1, a2);
  *(_DWORD *)(a1 + 1320) |= a2;
  DoubleClickTime = GetDoubleClickTime();
  return SetTimer(*(HWND *)(a1 + 632), 6uLL, DoubleClickTime >> 1, 0LL);
}
