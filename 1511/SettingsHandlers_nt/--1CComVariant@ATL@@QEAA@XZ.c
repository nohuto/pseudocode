/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18012A71C
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$2 @ 0x18012B180 (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$2.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x18023AE93 (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
