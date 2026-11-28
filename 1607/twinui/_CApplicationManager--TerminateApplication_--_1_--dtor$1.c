/*
 * XREFs of _CApplicationManager::TerminateApplication_::_1_::dtor$1 @ 0x1802923AD
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::TerminateApplication_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(a2 + 56));
}
