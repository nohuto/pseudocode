/*
 * XREFs of ?HasValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@PEAH@Z @ 0x18034CF20
 * Callers:
 *     ?DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180349BA0 (-DeleteValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z @ 0x18034D870 (-InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800B6770 (DSA_GetItemPtr.c)
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x180351E18 (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

__int64 __fastcall CMultipleValues::HasValue(CMultipleValues *this, const tagPROPVARIANT *propvar, int *piIndex)
{
  int v6; // ebx
  int v7; // edi
  _DSA *m_hdsa; // rax
  const PROPVARIANT *ItemPtr; // rax

  v6 = CMultipleValues::_EnsureIndividualValuesArray(this);
  if ( v6 >= 0 )
  {
    v6 = 1;
    v7 = 0;
    do
    {
      m_hdsa = this->_dsaValues.m_hdsa;
      if ( m_hdsa )
        LODWORD(m_hdsa) = m_hdsa->cItem;
      if ( v7 >= (int)m_hdsa )
        break;
      ItemPtr = (const PROPVARIANT *)g_pfn_DSA_GetItemPtr(this->_dsaValues.m_hdsa, v7);
      if ( !PropVariantCompareEx(propvar, ItemPtr, PVCU_DEFAULT, 4) )
      {
        v6 = 0;
        if ( piIndex )
          *piIndex = v7;
      }
      ++v7;
    }
    while ( v6 == 1 );
  }
  return (unsigned int)v6;
}
