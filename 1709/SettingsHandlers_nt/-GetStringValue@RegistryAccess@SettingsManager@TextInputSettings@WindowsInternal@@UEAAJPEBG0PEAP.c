/*
 * XREFs of ?GetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG0PEAPEAG@Z @ 0x180039F40
 * Callers:
 *     ?SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z @ 0x18003AAE0 (-SetStringValue@RegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@UEAAJPEBG00@Z.c)
 * Callees:
 *     ?GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPEAG@Z @ 0x180039FC4 (-GetStringValueCore@SettingsManager@TextInputSettings@WindowsInternal@@YAJPEAUHKEY__@@PEBG1PEAPE.c)
 *     ?IsRunningOnUserContext@@YA_NXZ @ 0x18003B5FC (-IsRunningOnUserContext@@YA_NXZ.c)
 */

__int64 __fastcall WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess::GetStringValue(
        WindowsInternal::TextInputSettings::SettingsManager::RegistryAccess *this,
        unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned __int16 **a4)
{
  int v4; // eax
  __int64 result; // rax
  unsigned __int16 **v9; // [rsp+20h] [rbp-8h]

  v4 = dword_1803B4D50;
  if ( dword_1803B4D50 == -1 )
  {
    if ( IsRunningOnUserContext() )
    {
      dword_1803B4D50 = 0;
      goto LABEL_6;
    }
    v4 = 1;
    dword_1803B4D50 = 1;
  }
  if ( !v4 )
  {
LABEL_6:
    result = WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
               HKEY_CURRENT_USER,
               (HKEY)a2,
               a3,
               (const unsigned __int16 *)a4,
               v9);
    if ( (int)result >= 0 )
      return result;
  }
  return WindowsInternal::TextInputSettings::SettingsManager::GetStringValueCore(
           HKEY_LOCAL_MACHINE,
           (HKEY)a2,
           a3,
           (const unsigned __int16 *)a4,
           v9);
}
