/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction @ 0x180039860
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x180039BB8 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 *     ?SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KPEBGK@Z @ 0x18003A68C (-SetDWORDSetting@TextInputSettings@WindowsInternal@@YAXPEAUIRegistryAccess@SettingsManager@12@KP.c)
 */

void __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionWriterFunction(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        int a3)
{
  unsigned int v3; // edi
  unsigned int v5; // ebx
  unsigned int *v6; // [rsp+20h] [rbp-8h]
  unsigned int *v7; // [rsp+20h] [rbp-8h]
  unsigned int *v8; // [rsp+20h] [rbp-8h]
  unsigned int *v9; // [rsp+20h] [rbp-8h]
  unsigned int v10; // [rsp+20h] [rbp-8h]
  int v11; // [rsp+40h] [rbp+18h] BYREF

  v3 = (unsigned int)a2;
  v5 = a3 != 0;
  v11 = 0;
  if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         a2,
         (unsigned int)L"AutoCorrection",
         (const unsigned __int16 *)&v11,
         v6)
    && v11 != v5 )
  {
    WindowsInternal::TextInputSettings::SetDWORDSetting(
      this,
      (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
      (unsigned int)L"AutoCorrection",
      (const unsigned __int16 *)v5,
      (unsigned int)v7);
  }
  if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
         (unsigned int)L"AutoApostrophe",
         (const unsigned __int16 *)&v11,
         v7)
    && v11 != v5 )
  {
    WindowsInternal::TextInputSettings::SetDWORDSetting(
      this,
      (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
      (unsigned int)L"AutoApostrophe",
      (const unsigned __int16 *)v5,
      (unsigned int)v8);
  }
  if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
         (unsigned int)L"HTREnabled",
         (const unsigned __int16 *)&v11,
         v8)
    && v11 != v5 )
  {
    WindowsInternal::TextInputSettings::SetDWORDSetting(
      this,
      (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
      (unsigned int)L"HTREnabled",
      (const unsigned __int16 *)v5,
      (unsigned int)v9);
  }
  if ( WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
         (unsigned int)L"AutoAccent",
         (const unsigned __int16 *)&v11,
         v9)
    && v11 != v5 )
  {
    WindowsInternal::TextInputSettings::SetDWORDSetting(
      this,
      (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v3,
      (unsigned int)L"AutoAccent",
      (const unsigned __int16 *)v5,
      v10);
  }
}
