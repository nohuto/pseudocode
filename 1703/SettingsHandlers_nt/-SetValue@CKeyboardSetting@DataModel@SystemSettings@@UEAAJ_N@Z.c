/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800CD570
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800CD2F4 (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800CD734 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  const unsigned __int16 *v6; // rbp
  LSTATUS v7; // eax
  bool v8; // cc
  BOOL Data; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  const unsigned __int16 *v13; // [rsp+78h] [rbp+20h] BYREF

  v11 = a2;
  v2 = 0;
  if ( *((_BYTE *)this + 201) != a2 )
  {
    v5 = *((_QWORD *)this + 10);
    hKey = 0LL;
    v6 = *(const unsigned __int16 **)(v5 + 24);
    v13 = v6;
    v7 = RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\TabletTip\\1.7", 0, 2u, &hKey);
    if ( v7 == 2 || v7 == 1168 )
      v7 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
    v8 = v7 <= 0;
    if ( v7
      || (Data = a2 != 0, v7 = RegSetValueExW(hKey, (LPCWSTR)v6, 0, 4u, (const BYTE *)&Data, 4u), v8 = v7 <= 0, v7) )
    {
      if ( v8 )
        v2 = v7;
      else
        v2 = (unsigned __int16)v7 | 0x80070000;
    }
    else
    {
      *((_BYTE *)this + 201) = a2;
      KeyboardSettingsTelemetry::SettingChanged<unsigned short const * &,bool &>(&v13, (bool *)&v11);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v2;
}
