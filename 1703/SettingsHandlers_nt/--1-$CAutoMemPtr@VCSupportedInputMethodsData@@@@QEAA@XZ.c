/*
 * XREFs of ??1?$CAutoMemPtr@VCSupportedInputMethodsData@@@@QEAA@XZ @ 0x180164E10
 * Callers:
 *     _CInputMethodsData::_CInputMethodsData_::_1_::dtor$3 @ 0x18001A284 (_CInputMethodsData--_CInputMethodsData_--_1_--dtor$3.c)
 *     _CInputMethodsData::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180164F03 (_CInputMethodsData--_scalar_deleting_destructor__--_1_--dtor$3.c)
 * Callees:
 *     ??_GCSupportedInputMethodsData@@QEAAPEAXI@Z @ 0x180164F74 (--_GCSupportedInputMethodsData@@QEAAPEAXI@Z.c)
 */

CSupportedInputMethodsData *__fastcall CAutoMemPtr<CSupportedInputMethodsData>::~CAutoMemPtr<CSupportedInputMethodsData>(
        CSupportedInputMethodsData **a1,
        unsigned int a2)
{
  CSupportedInputMethodsData *result; // rax

  result = *a1;
  *a1 = 0LL;
  if ( result )
    return (CSupportedInputMethodsData *)CSupportedInputMethodsData::`scalar deleting destructor'(result, a2);
  return result;
}
