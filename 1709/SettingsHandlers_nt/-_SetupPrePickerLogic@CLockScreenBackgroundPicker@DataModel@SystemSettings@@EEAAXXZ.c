/*
 * XREFs of ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801AB090
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x18006F750 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18006F800 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801A7A5C (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x1801DF7F0 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLockScreenBackgroundPicker::_SetupPrePickerLogic(
        SystemSettings::DataModel::CLockScreenBackgroundPicker *this,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned __int16 **v4; // r8
  const unsigned __int16 *v5; // rcx
  LPVOID pv; // [rsp+58h] [rbp+10h] BYREF

  if ( (int)SHRegGetBOOLWithREGSAM(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
              (const WCHAR *)L"UseLastPickerLocation",
              a4,
              (int *)&pv) < 0
    || !(_DWORD)pv )
  {
    pv = 0LL;
    CoTaskMemFree(0LL);
    if ( SystemSettings::DataModel::GetCurrentProcessDefaultSettingsIdentifier(
           (SystemSettings::DataModel *)L"LockScreenPage",
           (STRSAFE_LPWSTR *)&pv,
           v4) >= 0 )
      ClearLastVisitedFolder(v5, (const unsigned __int16 *)pv);
    SHRegSetBOOL(
      HKEY_CURRENT_USER,
      L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen",
      L"UseLastPickerLocation",
      1);
    CoTaskMemFree(pv);
  }
}
