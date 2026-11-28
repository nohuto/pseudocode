/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x180137ADC
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$2 @ 0x18013852B (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$2.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x1802ACCA3 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
