/*
 * XREFs of ?IsExemptFromPurging@@YAHH@Z @ 0x18008E56C
 * Callers:
 *     ?HandleAssociationChanged@CIconCache@@QEAAXXZ @ 0x180010BBC (-HandleAssociationChanged@CIconCache@@QEAAXXZ.c)
 *     PurgeSystemIcon @ 0x18013D720 (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802DC580 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x1800C31FC (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 */

_BOOL8 __fastcall IsExemptFromPurging(int a1)
{
  return a1 == (unsigned int)Shell_GetStockImageIndex(SIID_DOCNOASSOC)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_FOLDER)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_RECYCLERFULL|SIID_PRINTER|0x80);
}
