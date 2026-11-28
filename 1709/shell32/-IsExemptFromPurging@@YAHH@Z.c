/*
 * XREFs of ?IsExemptFromPurging@@YAHH@Z @ 0x180096588
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180088320 (IconCacheHandleAssociationChanged.c)
 *     PurgeSystemIcon @ 0x1800FD4CC (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18022FEC4 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x180097774 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 */

_BOOL8 __fastcall IsExemptFromPurging(int a1)
{
  return a1 == (unsigned int)Shell_GetStockImageIndex(SIID_DOCNOASSOC)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_FOLDER)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_RECYCLERFULL|SIID_PRINTER|0x80);
}
