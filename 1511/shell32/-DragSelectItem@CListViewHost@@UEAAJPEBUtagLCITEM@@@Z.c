/*
 * XREFs of ?DragSelectItem@CListViewHost@@UEAAJPEBUtagLCITEM@@@Z @ 0x180440B30
 * Callers:
 *     <none>
 * Callees:
 *     LVUtil_DragSelectItem @ 0x180224A00 (LVUtil_DragSelectItem.c)
 *     ?_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z @ 0x18044547C (-_LCItemToItemIndex@CListViewHost@@AEAAHPEBUtagLCITEM@@@Z.c)
 */

__int64 __fastcall CListViewHost::DragSelectItem(HWND *this, const struct tagLCITEM *a2)
{
  int v3; // eax

  v3 = CListViewHost::_LCItemToItemIndex((CListViewHost *)(this - 9), a2);
  LVUtil_DragSelectItem(this[24], v3);
  return 0LL;
}
