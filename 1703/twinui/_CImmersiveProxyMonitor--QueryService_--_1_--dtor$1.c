/*
 * XREFs of _CImmersiveProxyMonitor::QueryService_::_1_::dtor$1 @ 0x18013FDD8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveProxyMonitor::QueryService_::_1_::dtor_1(
        __int64 a1,
        Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>(a2 + 6);
}
