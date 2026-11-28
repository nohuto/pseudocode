/*
 * XREFs of ??1?$ComPtr@VSettingsEnvironment@Environment@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x18021FFFC
 * Callers:
 *     sub_1801872A9 @ 0x1801872A9 (sub_1801872A9.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::~ComPtr<SystemSettings::Environment::SettingsEnvironment>(
        SystemSettings::Environment::SettingsEnvironmentImpl **a1)
{
  return Microsoft::WRL::ComPtr<SystemSettings::Environment::SettingsEnvironment>::InternalRelease(a1);
}
