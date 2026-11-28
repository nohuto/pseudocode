/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x1803AD490
 * Callers:
 *     <none>
 * Callees:
 *     LVUtil_DragSelectItem @ 0x18019E0A4 (LVUtil_DragSelectItem.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x1803B2004 (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, const struct tagLCITEM *a2)
{
  int v3; // eax

  v3 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  LVUtil_DragSelectItem(this[95], v3);
  return 0LL;
}
