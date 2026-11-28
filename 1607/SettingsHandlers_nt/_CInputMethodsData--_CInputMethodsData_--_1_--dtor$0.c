/*
 * XREFs of _CInputMethodsData::_CInputMethodsData_::_1_::dtor$0 @ 0x180016C5D
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CInputMethodsData::_CInputMethodsData_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return SystemSettings::DataModel::CSingletonHelper<SInputMethodNotification &>::~CSingletonHelper<SInputMethodNotification &>(*(_QWORD *)(a2 + 64));
}
