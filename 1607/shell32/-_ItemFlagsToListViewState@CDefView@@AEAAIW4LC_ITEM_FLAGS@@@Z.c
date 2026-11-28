/*
 * XREFs of ?_ItemFlagsToListViewState@CDefView@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x1800B8C1C
 * Callers:
 *     ?OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z @ 0x1800B8AC0 (-OnItemStateChanged@CDefView@@UEAAJW4LC_ITEM_FLAGS@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDefView::_ItemFlagsToListViewState(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (a2 & 2) != 0;
  if ( (a2 & 1) != 0 )
    return (unsigned int)result | 2;
  return result;
}
