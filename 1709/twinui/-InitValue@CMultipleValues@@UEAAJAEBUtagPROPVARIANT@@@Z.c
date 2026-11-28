/*
 * XREFs of ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18034D2A0
 * Callers:
 *     ?CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180348C64 (-CMultipleValues_CreateInstance@@YAJPEBUtagPROPVARIANT@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1804818D0 (DSA_DestroyCallback.c)
 */

HRESULT __fastcall CMultipleValues::InitValue(CMultipleValues *this, const tagPROPVARIANT *propvar)
{
  _DSA *m_hdsa; // rcx

  m_hdsa = this->_dsaValues.m_hdsa;
  if ( m_hdsa )
  {
    g_pfn_DSA_DestroyCallback(m_hdsa, (int (__fastcall *)(void *, void *))CMultipleValues::s_ClearPropVariant, 0LL);
    this->_dsaValues.m_hdsa = 0LL;
  }
  PropVariantClear(&this->_propvarFull);
  return PropVariantCopy(&this->_propvarFull, propvar);
}
