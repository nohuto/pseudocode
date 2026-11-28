/*
 * XREFs of _CApplicationManager::SubscribeToServices_::_1_::dtor$8 @ 0x1801EF800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationManager::SubscribeToServices_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<IImmersiveMonitorNotification>::~ComPtr<IImmersiveMonitorNotification>(a2 + 64);
}
