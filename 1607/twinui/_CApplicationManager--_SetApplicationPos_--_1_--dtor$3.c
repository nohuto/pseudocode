/*
 * XREFs of _CApplicationManager::_SetApplicationPos_::_1_::dtor$3 @ 0x1801EF626
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CApplicationManager::_SetApplicationPos_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 128));
}
