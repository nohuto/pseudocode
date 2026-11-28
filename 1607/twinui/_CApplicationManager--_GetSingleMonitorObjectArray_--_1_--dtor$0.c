/*
 * XREFs of _CApplicationManager::_GetSingleMonitorObjectArray_::_1_::dtor$0 @ 0x1801F288B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::_GetSingleMonitorObjectArray_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IObjectCollection>::~ComPtr<IObjectCollection>(a2 + 48);
}
