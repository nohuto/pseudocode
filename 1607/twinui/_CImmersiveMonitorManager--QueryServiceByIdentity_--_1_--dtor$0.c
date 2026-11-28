/*
 * XREFs of _CImmersiveMonitorManager::QueryServiceByIdentity_::_1_::dtor$0 @ 0x18041D43C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveMonitorManager::QueryServiceByIdentity_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::~ComPtr<IUnknown>((__int64 *)(a2 + 128));
}
