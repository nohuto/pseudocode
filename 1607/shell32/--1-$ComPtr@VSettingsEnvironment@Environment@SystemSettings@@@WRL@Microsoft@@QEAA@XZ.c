/*
 * XREFs of ??1?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18025C4E4
 * Callers:
 *     _SystemSettings::Environment::GetSettingsEnvironment_::_1_::dtor$1 @ 0x1801C3682 (_SystemSettings--Environment--GetSettingsEnvironment_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::~ComPtr<SystemSettings::Environment::SettingsEnvironment>(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease(a1);
}
