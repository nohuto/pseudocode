/*
 * XREFs of ?DestroyCB@ITEM_IMAGE_RESULT@@SAHPEAU1@PEAX@Z @ 0x180015950
 * Callers:
 *     <none>
 * Callees:
 *     ?DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z @ 0x1800159C0 (-DestroyCB@ITEM_ENTRY@@SAHPEAU1@PEAX@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18014CE04 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 */

__int64 __fastcall ITEM_IMAGE_RESULT::DestroyCB(char *p, void *pData)
{
  ITEM_ENTRY::DestroyCB(p, 0LL);
  SafeRelease<IUpdatableItemSet>(p + 48);
  SafeRelease<IUpdatableItemSet>(p + 56);
  return 1LL;
}
