/*
 * XREFs of ??1CComVariant@ATL@@QEAA@XZ @ 0x18013B288
 * Callers:
 *     _CHandWritingData::_IsSupportedRecognizerInstalled_::_1_::dtor$2 @ 0x18013B8DF (_CHandWritingData--_IsSupportedRecognizerInstalled_--_1_--dtor$2.c)
 *     _COperator::_GetAttributeByName_::_1_::dtor$1 @ 0x18020AFAF (_COperator--_GetAttributeByName_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall ATL::CComVariant::~CComVariant(VARIANTARG *pvarg)
{
  return VariantClear(pvarg);
}
