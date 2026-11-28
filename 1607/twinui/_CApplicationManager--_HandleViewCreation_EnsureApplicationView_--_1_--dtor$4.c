/*
 * XREFs of _CApplicationManager::_HandleViewCreation_EnsureApplicationView_::_1_::dtor$4 @ 0x1801EF2AC
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::_HandleViewCreation_EnsureApplicationView_::_1_::dtor_4(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<COperationWaiter>::~ComPtr<COperationWaiter>(*(_QWORD *)(a2 + 48));
}
