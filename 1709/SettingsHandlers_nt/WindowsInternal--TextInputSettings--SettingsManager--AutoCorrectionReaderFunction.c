/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction @ 0x180039770
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@KPEBGAEAK@Z @ 0x180039BB8 (-GetDWORDSetting@TextInputSettings@WindowsInternal@@YA_NPEAUIRegistryAccess@SettingsManager@12@K.c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::AutoCorrectionReaderFunction(
        WindowsInternal::TextInputSettings *this,
        struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *a2,
        _DWORD *a3)
{
  int v3; // esi
  unsigned int v5; // ebx
  bool DWORDSetting; // al
  int v8; // edx
  bool v9; // al
  int v10; // ecx
  bool v11; // al
  int v12; // ecx
  bool v13; // al
  int v14; // ecx
  unsigned int v15; // eax
  char result; // al
  bool v17; // zf
  unsigned int *v18; // [rsp+20h] [rbp-10h] BYREF
  unsigned __int16 v19[4]; // [rsp+28h] [rbp-8h] BYREF
  int v20; // [rsp+68h] [rbp+38h] BYREF

  v3 = 0;
  *(_DWORD *)v19 = 0;
  v5 = (unsigned int)a2;
  v20 = 0;
  DWORDSetting = WindowsInternal::TextInputSettings::GetDWORDSetting(
                   this,
                   a2,
                   (unsigned int)L"AutoCorrection",
                   (const unsigned __int16 *)&v18 + 2,
                   0LL);
  v8 = HIDWORD(v18);
  if ( !DWORDSetting )
    v8 = 3;
  HIDWORD(v18) = v8;
  v9 = WindowsInternal::TextInputSettings::GetDWORDSetting(
         this,
         (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v5,
         (unsigned int)L"AutoApostrophe",
         (const unsigned __int16 *)&v18,
         v18);
  v10 = (int)v18;
  if ( !v9 )
    v10 = 3;
  LODWORD(v18) = v10;
  v11 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v5,
          (unsigned int)L"HTREnabled",
          (const unsigned __int16 *)&v20,
          v18);
  v12 = v20;
  if ( !v11 )
    v12 = 3;
  v20 = v12;
  v13 = WindowsInternal::TextInputSettings::GetDWORDSetting(
          this,
          (struct WindowsInternal::TextInputSettings::SettingsManager::IRegistryAccess *)v5,
          (unsigned int)L"AutoAccent",
          v19,
          v18);
  v14 = *(_DWORD *)v19;
  if ( !v13 )
    v14 = 3;
  v15 = HIDWORD(v18) & (unsigned int)v18 & v14 & v20;
  if ( v15 == 3 )
    return 0;
  v17 = v15 == 0;
  result = 1;
  LOBYTE(v3) = !v17;
  *a3 = v3;
  return result;
}
