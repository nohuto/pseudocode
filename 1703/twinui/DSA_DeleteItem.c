/*
 * XREFs of DSA_DeleteItem @ 0x1804B7F20
 * Callers:
 *     ?RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z @ 0x1802F8280 (-RemoveBandDependency@CBandWorkArea@@UEAAJW4ZBID@@@Z.c)
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18037E870 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     _DSA_MaybeShrink @ 0x1804B7BB8 (_DSA_MaybeShrink.c)
 */

__int64 __fastcall DSA_DeleteItem(_DSA *pdsa, int index)
{
  int cItem; // ecx

  if ( index < 0 )
    return 0LL;
  cItem = pdsa->cItem;
  if ( index >= cItem )
    return 0LL;
  if ( index < cItem - 1 )
    memmove(
      (char *)pdsa->aItem + index * pdsa->cbItem,
      (char *)pdsa->aItem + pdsa->cbItem * (index + 1),
      pdsa->cbItem * (cItem - index - 1));
  --pdsa->cItem;
  DSA_MaybeShrink(pdsa);
  return 1LL;
}
