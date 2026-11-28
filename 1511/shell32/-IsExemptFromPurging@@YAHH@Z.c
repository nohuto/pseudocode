/*
 * XREFs of ?IsExemptFromPurging@@YAHH@Z @ 0x1800B3B6C
 * Callers:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x180010220 (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     PurgeSystemIcon @ 0x1801519D4 (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x18027CB38 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800B3640 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 */

_BOOL8 __fastcall IsExemptFromPurging(int a1)
{
  return a1 == Shell_GetStockImageIndex(SIID_DOCNOASSOC)
      || a1 == Shell_GetStockImageIndex(SIID_FOLDER)
      || a1 == Shell_GetStockImageIndex(SIID_RECYCLERFULL|SIID_PRINTER|0x80);
}
