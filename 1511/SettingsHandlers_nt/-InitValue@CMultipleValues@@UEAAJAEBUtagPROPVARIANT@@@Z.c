/*
 * XREFs of ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18025A070
 * Callers:
 *     CMultipleValues_CreateInstance @ 0x18025A21C (CMultipleValues_CreateInstance.c)
 * Callees:
 *     PropVariantClear_0 @ 0x18000EDD0 (PropVariantClear_0.c)
 *     ?DestroyCallback@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z @ 0x180259E2C (-DestroyCallback@-$CDSA_Base@UtagPROPVARIANT@@@@QEAAXP6AHPEAUtagPROPVARIANT@@PEAX@Z1@Z.c)
 */

HRESULT __fastcall CMultipleValues::InitValue(CMultipleValues *this, struct tagPROPVARIANT *a2, void *a3)
{
  CDSA_Base<tagPROPVARIANT>::DestroyCallback((HDSA *)this + 7, (int (__stdcall *)(void *, void *))a2, a3);
  PropVariantClear_0((PROPVARIANT *)((char *)this + 32));
  return PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2);
}
