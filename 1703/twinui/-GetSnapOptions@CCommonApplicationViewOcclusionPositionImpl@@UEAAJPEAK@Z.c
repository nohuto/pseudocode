/*
 * XREFs of ?GetSnapOptions@CCommonApplicationViewOcclusionPositionImpl@@UEAAJPEAK@Z @ 0x1800CE670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCommonApplicationViewOcclusionPositionImpl::GetSnapOptions(
        CSimpleQueryWithLinguisticAlternatives *this,
        unsigned int *pcchQueryCompLen)
{
  *pcchQueryCompLen = HIDWORD(this->_spszQuery._pszStringData);
  return 0LL;
}
