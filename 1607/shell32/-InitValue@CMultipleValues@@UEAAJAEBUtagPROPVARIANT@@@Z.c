/*
 * XREFs of ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1800020E0
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180001E60 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     ?DestroyCallback@?$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z @ 0x180002128 (-DestroyCallback@-$CDSA_Base@UCONTROLPANELTASK@@@@QEAAXP6AHPEAUCONTROLPANELTASK@@PEAX@Z1@Z.c)
 */

HRESULT __fastcall CMultipleValues::InitValue(CMultipleValues *this, const struct tagPROPVARIANT *a2)
{
  CDSA_Base<CONTROLPANELTASK>::DestroyCallback((char *)this + 56, CMultipleValues::s_ClearPropVariant);
  PropVariantClear((PROPVARIANT *)((char *)this + 32));
  return PropVariantCopy((PROPVARIANT *)((char *)this + 32), a2);
}
