/*
 * XREFs of ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180259E2C
 * Callers:
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18025A070 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x18025A180 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x18021D790 (DSA_Destroy.c)
 *     DSA_EnumCallback @ 0x18021D7F4 (DSA_EnumCallback.c)
 */

BOOL __fastcall CDSA_Base<tagPROPVARIANT>::DestroyCallback(
        HDSA *a1,
        int (__stdcall *a2)(void *p, void *pData),
        void *a3)
{
  struct _DSA *v3; // rbx
  BOOL result; // eax

  v3 = *a1;
  if ( *a1 )
  {
    if ( CMultipleValues::s_ClearPropVariant )
      DSA_EnumCallback(*a1, a2, a3);
    result = DSA_Destroy(v3);
    *a1 = 0LL;
  }
  return result;
}
