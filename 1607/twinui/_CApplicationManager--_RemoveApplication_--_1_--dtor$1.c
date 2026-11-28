/*
 * XREFs of _CApplicationManager::_RemoveApplication_::_1_::dtor$1 @ 0x1801EEF88
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_RemoveApplication_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>((void *)(a2 + 112));
}
