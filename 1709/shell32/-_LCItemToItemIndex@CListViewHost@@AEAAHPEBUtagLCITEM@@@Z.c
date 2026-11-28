/*
 * XREFs of ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1803B6528
 * Callers:
 *     ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1803B1380 (-DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 *     ?GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z @ 0x1803B1FF0 (-GetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@PEAW4LC_ITEM_FLAGS@@@Z.c)
 *     ?SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1803B3E60 (-SetInsertMark@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z.c)
 *     ?SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z @ 0x1803B3F40 (-SetItemState@CListViewHost@@UEAAJAEBUtagLCITEM@@W4LC_ITEM_FLAGS@@1@Z.c)
 * Callees:
 *     ?ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z @ 0x18005B444 (-ItemToListViewIndex@CListViewHost@@QEAAHPEAUIItem@@@Z.c)
 */

__int64 __fastcall CListViewHost::_LCItemToItemIndex(CListViewHost *this, struct IItem **a2)
{
  __int64 result; // rax

  result = 0xFFFFFFFFLL;
  if ( a2 && *a2 )
  {
    if ( *((_DWORD *)a2 + 2) == -1 )
      return CListViewHost::ItemToListViewIndex(this, *a2);
    else
      return *((unsigned int *)a2 + 2);
  }
  return result;
}
