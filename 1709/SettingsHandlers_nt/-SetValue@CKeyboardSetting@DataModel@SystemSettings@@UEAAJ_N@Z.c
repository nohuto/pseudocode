/*
 * XREFs of ?SetValue@CKeyboardSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1800BD000
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x180022410 (-_IsTsf3Setting@CKeyboardSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ??$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z @ 0x1800BC234 (--$SettingChanged@AEAPEBGAEA_N@KeyboardSettingsTelemetry@@SAXAEAPEBGAEA_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardSetting::SetValue(
        SystemSettings::DataModel::CKeyboardSetting *this,
        char a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rax
  const unsigned __int16 *v6; // r14
  const WCHAR *v7; // rbp
  LSTATUS v8; // eax
  bool v9; // cc
  BOOL Data; // [rsp+60h] [rbp+8h] BYREF
  char v12; // [rsp+68h] [rbp+10h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+18h] BYREF
  const unsigned __int16 *v14; // [rsp+78h] [rbp+20h] BYREF

  v12 = a2;
  v2 = 0;
  if ( *((_BYTE *)this + 217) != a2 )
  {
    v5 = *((_QWORD *)this + 12);
    hKey = 0LL;
    v6 = *(const unsigned __int16 **)(v5 + 24);
    v14 = v6;
    v7 = L"Software\\Microsoft\\Input\\Settings\\proc_1\\loc_0409\\im_1";
    if ( !SystemSettings::DataModel::CKeyboardSetting::_IsTsf3Setting(this) )
      v7 = L"Software\\Microsoft\\TabletTip\\1.7";
    v8 = RegOpenKeyExW(HKEY_CURRENT_USER, v7, 0, 2u, &hKey);
    if ( v8 == 2 || v8 == 1168 )
      v8 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(v7, &hKey);
    v9 = v8 <= 0;
    if ( v8
      || (Data = a2 != 0, v8 = RegSetValueExW(hKey, (LPCWSTR)v6, 0, 4u, (const BYTE *)&Data, 4u), v9 = v8 <= 0, v8) )
    {
      if ( v9 )
        v2 = v8;
      else
        v2 = (unsigned __int16)v8 | 0x80070000;
    }
    else
    {
      *((_BYTE *)this + 217) = a2;
      KeyboardSettingsTelemetry::SettingChanged<unsigned short const * &,bool &>(&v14, (bool *)&v12);
      SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"touch keyboard");
    }
    if ( hKey )
      RegCloseKey(hKey);
  }
  return v2;
}
