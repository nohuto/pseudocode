/*
 * XREFs of _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x18041DECE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>((__int64 *)(a2 + 80));
}
