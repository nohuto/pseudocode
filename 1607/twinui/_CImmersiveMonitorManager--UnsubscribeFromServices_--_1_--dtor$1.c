/*
 * XREFs of _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$1 @ 0x18041DEC2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::~ComPtr<IGlobalInterfaceTable>((void *)(a2 + 80));
}
