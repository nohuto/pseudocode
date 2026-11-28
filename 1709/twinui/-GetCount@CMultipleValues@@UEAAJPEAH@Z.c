/*
 * XREFs of ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x18034AEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x180351E18 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

HRESULT __fastcall CMultipleValues::GetCount(CMultipleValues *this, int *pcValues)
{
  int cItem; // ebx
  HRESULT result; // eax
  _DSA *m_hdsa; // rcx

  cItem = 0;
  *pcValues = 0;
  result = CMultipleValues::_EnsureIndividualValuesArray(this);
  if ( result >= 0 )
  {
    m_hdsa = this->_dsaValues.m_hdsa;
    if ( m_hdsa )
      cItem = m_hdsa->cItem;
    *pcValues = cItem;
  }
  return result;
}
