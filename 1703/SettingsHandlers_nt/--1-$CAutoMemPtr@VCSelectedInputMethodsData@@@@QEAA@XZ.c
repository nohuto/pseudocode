/*
 * XREFs of ??1?$CAutoMemPtr@VCSelectedInputMethodsData@@@@QEAA@XZ @ 0x180164DF0
 * Callers:
 *     _CInputMethodsData::_CInputMethodsData_::_1_::dtor$2 @ 0x18001A271 (_CInputMethodsData--_CInputMethodsData_--_1_--dtor$2.c)
 *     _CInputMethodsData::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x180164EF0 (_CInputMethodsData--_scalar_deleting_destructor__--_1_--dtor$2.c)
 * Callees:
 *     ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F2C (--_GCSelectedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSelectedInputMethodsData *__fastcall CAutoMemPtr<CSelectedInputMethodsData>::~CAutoMemPtr<CSelectedInputMethodsData>(
        CSelectedInputMethodsData **a1,
        unsigned int a2)
{
  CSelectedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CSelectedInputMethodsData *)CSelectedInputMethodsData::`scalar deleting destructor'(result, a2);
  return result;
}
