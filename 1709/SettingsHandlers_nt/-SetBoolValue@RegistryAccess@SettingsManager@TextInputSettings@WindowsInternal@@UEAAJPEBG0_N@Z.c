/*
 * XREFs of ?SetBoolValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0_N@Z @ 0x18003A680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetBoolValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 a4)
{
  return WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::SetDWORDValue(this, a2, a3, a4);
}
