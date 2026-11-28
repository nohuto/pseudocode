/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180287B8C
 * Callers:
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180289F30 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18028B4D0 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180291330 (DSA_DestroyCallback.c)
 */

void __fastcall CDSA_Base<tagPROPVARIANT>::DestroyCallback(struct _DSA **a1)
{
  struct _DSA *v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DSA_DestroyCallback(v2, CMultipleValues::s_ClearPropVariant, 0LL);
    *a1 = 0LL;
  }
}
