/*
 * XREFs of ??1RegistryObserver@Environment@SystemSettings@@QEAA@XZ @ 0x18025B95C
 * Callers:
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$2 @ 0x1801C3701 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$2.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::_SettingsEnvironmentImpl_::_1_::dtor$3 @ 0x1801C3714 (_SystemSettings--Environment--SettingsEnvironmentImpl--_SettingsEnvironmentImpl_--_1_--dtor$3.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$3 @ 0x1801C3893 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$3.c)
 *     _SystemSettings::Environment::SettingsEnvironmentImpl::SettingsEnvironmentImpl_::_1_::dtor$4 @ 0x1801C38A6 (_SystemSettings--Environment--SettingsEnvironmentImpl--SettingsEnvironmentImpl_--_1_--dtor$4.c)
 *     _SystemSettings::Environment::NetworkUXManagerClient::NetworkUXManagerClient_::_1_::dtor$3 @ 0x1801C3B80 (_SystemSettings--Environment--NetworkUXManagerClient--NetworkUXManagerClient_--_1_--dtor$3.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802FA280 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall SystemSettings::Environment::RegistryObserver::~RegistryObserver(__int64 *this)
{
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(this);
}
