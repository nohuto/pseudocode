/*
 * XREFs of _CApplicationManager::_HandleCloseRequested_::_1_::dtor$1 @ 0x180292FA7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_HandleCloseRequested_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 80));
}
