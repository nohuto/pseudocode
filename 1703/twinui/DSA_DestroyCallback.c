/*
 * XREFs of DSA_DestroyCallback @ 0x1804B7F80
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18037D500 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180381FA0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1804B7FA0 (DSA_EnumCallback.c)
 */

void __fastcall DSA_DestroyCallback(_DSA *pdsa, int (__fastcall *pfnCB)(void *, void *), void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(pdsa, pfnCB, pData);
  DSA_Destroy(pdsa);
}
