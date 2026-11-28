/*
 * XREFs of ?_ItemFlagsToListViewState@CListViewHost@@AEAAIW4LC_ITEM_FLAGS@@@Z @ 0x1804480C0
 * Callers:
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x180445F40 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CListViewHost::_ItemFlagsToListViewState(__int64 a1, char a2)
{
  __int64 result; // rax

  result = (a2 & 2) != 0;
  if ( (a2 & 1) != 0 )
    return (unsigned int)result | 2;
  return result;
}
