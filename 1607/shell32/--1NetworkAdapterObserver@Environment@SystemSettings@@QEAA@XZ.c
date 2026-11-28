/*
 * XREFs of ??1NetworkAdapterObserver@Environment@SystemSettings@@QEAA@XZ @ 0x180062ACC
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$5 @ 0x1801C373A (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$5.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$9 @ 0x1801C3911 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$9.c)
 * Callees:
 *     ?TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ @ 0x180062990 (-TearDown@NetworkAdapterObserver@Environment@SystemSettings@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::Environment::NetworkAdapterObserver::~NetworkAdapterObserver(
        SystemSettings::Environment::NetworkAdapterObserver *this)
{
  SystemSettings::Environment::NetworkAdapterObserver::TearDown(this);
  Microsoft::WRL::ComPtr<SystemSettings::Environment::INetworkUXManagerClient>::InternalRelease((char *)this + 8);
}
