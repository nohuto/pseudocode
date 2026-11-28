/*
 * XREFs of _ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor$5 @ 0x18038A4AE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ComponentUIHostedActivationManager::_ComponentUIHostedActivationManager_::_1_::dtor_5(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>((Microsoft::WRL::ComPtr<Windows::ApplicationModel::DataTransfer::ISharedStorageAccessManagerStatics> *)(*(_QWORD *)(a2 + 64) + 216LL));
}
