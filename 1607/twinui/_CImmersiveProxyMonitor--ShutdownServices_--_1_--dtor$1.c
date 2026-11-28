/*
 * XREFs of _CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor$1 @ 0x18041DB9E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::ShutdownServices_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((__int64 *)(a2 + 152));
}
