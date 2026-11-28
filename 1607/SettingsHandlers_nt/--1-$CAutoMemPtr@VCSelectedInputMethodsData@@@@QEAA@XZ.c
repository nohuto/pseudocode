/*
 * XREFs of ??1?$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ @ 0x18013A3F4
 * Callers:
 *     _CInputMethodsData::_CInputMethodsData_::_1_::dtor$2 @ 0x180016C7C (_CInputMethodsData--_CInputMethodsData_--_1_--dtor$2.c)
 *     _CInputMethodsData::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18013A5B6 (_CInputMethodsData--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAutoMemPtr<CSelectedInputMethodsData>::~CAutoMemPtr<CSelectedInputMethodsData>(__int64 a1)
{
  return CTSmartObj<CSelectedInputMethodsData *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release(a1);
}
