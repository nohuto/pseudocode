/*
 * XREFs of ?CreateContactHarvesterEnabledRegKey@ContactHarvesterDs@@YAJPEAPEAUHKEY__@@_NPEA_N@Z @ 0x1800BE7F4
 * Callers:
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800BF3E8 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall ContactHarvesterDs::CreateContactHarvesterEnabledRegKey(
        PHKEY phkResult,
        HKEY *a2,
        bool *a3,
        bool *a4)
{
  bool v6; // al
  LSTATUS result; // eax
  int v8; // [rsp+60h] [rbp+8h] BYREF
  DWORD v9; // [rsp+68h] [rbp+10h] BYREF

  *phkResult = 0LL;
  v9 = 4;
  if ( RegGetValueW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
         L"HarvestAsSystem",
         0x18u,
         0LL,
         &v8,
         &v9) )
  {
    v6 = 0;
  }
  else
  {
    v6 = v8 != 0;
  }
  *a3 = v6;
  if ( v6 )
    result = RegOpenKeyExW(
               HKEY_LOCAL_MACHINE,
               L"Software\\Microsoft\\Input\\Settings\\ContactHarvester",
               0,
               0x2001Fu,
               phkResult);
  else
    result = RegCreateKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\InputPersonalization\\TrainedDataStore",
               0,
               0LL,
               0,
               0x2011Fu,
               0LL,
               phkResult,
               0LL);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
