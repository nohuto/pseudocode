/*
 * XREFs of ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18037D500
 * Callers:
 *     ?Release@CMultipleValues@@UEAAKXZ @ 0x180384570 (-Release@CMultipleValues@@UEAAKXZ.c)
 * Callees:
 *     DllRelease @ 0x18018C35C (DllRelease.c)
 *     DSA_DestroyCallback @ 0x1804B7F80 (DSA_DestroyCallback.c)
 */

CMultipleValues *__fastcall CMultipleValues::`scalar deleting destructor'(CMultipleValues *this)
{
  _DSA *m_hdsa; // rcx

  this->lpVtbl = (CMultipleValues_vtbl *)CMultipleValues::`vftable';
  m_hdsa = this->_dsaValues.m_hdsa;
  if ( m_hdsa )
  {
    g_pfn_DSA_DestroyCallback(m_hdsa, (int (__fastcall *)(void *, void *))CMultipleValues::s_ClearPropVariant, 0LL);
    this->_dsaValues.m_hdsa = 0LL;
  }
  PropVariantClear(&this->_propvarFull);
  DllRelease();
  operator delete(this);
  return this;
}
