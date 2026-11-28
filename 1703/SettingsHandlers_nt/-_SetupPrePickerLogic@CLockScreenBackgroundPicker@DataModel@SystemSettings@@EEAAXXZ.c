/*
 * XREFs of ?_SetupPrePickerLogic@CLockScreenBackgroundPicker@DataModel@SystemSettings@@EEAAXXZ @ 0x1801D9BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800C2BEC (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800C2C9C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1801D63D0 (-GetCurrentProcessDefaultSettingsIdentifier@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?ClearLastVisitedFolder@@YAJPEBG0@Z @ 0x180222BD0 (-ClearLastVisitedFolder@@YAJPEBG0@Z.c)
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
      (const WCHAR *)L"UseLastPickerLocation",
      1);
    CoTaskMemFree(pv);
  }
}
