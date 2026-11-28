/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1803B1380
 * Callers:
 *     <none>
 * Callees:
 *     LVUtil_DragSelectItem @ 0x180199B00 (LVUtil_DragSelectItem.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1803B6528 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, const struct tagLCITEM *a2)
{
  int v3; // eax

  v3 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  LVUtil_DragSelectItem(this[94], v3);
  return 0LL;
}
