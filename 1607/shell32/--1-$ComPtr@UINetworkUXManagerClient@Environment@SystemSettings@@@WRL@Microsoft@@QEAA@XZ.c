/*
 * XREFs of ??1?$ComPtr@UINetworkUXManagerClient@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18025D504
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$22 @ 0x1801C383B (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$22.c)
 *     _SystemSettings::Environment::NetworkAdapterObserver::_NetworkAdapterObserver_::_1_::dtor$0 @ 0x1801C39F0 (_SystemSettings--Environment--NetworkAdapterObserver--_NetworkAdapterObserver_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::~ComPtr<SystemSettings::Environment::INetworkUXManagerClient>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::InternalRelease(a1);
}
