/*
 * XREFs of ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180109B50
 * Callers:
 *     ?CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z @ 0x180101748 (-CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800CD734 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801072EC (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x180107B80 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180107BE4 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180107C60 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

int __fastcall CKoreanIMEData::_Initialize(CKoreanIMEData *this)
{
  int result; // eax
  bool v3; // sf
  bool v4; // [rsp+30h] [rbp+10h] BYREF
  unsigned int v5; // [rsp+38h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp+20h] BYREF

  *((_DWORD *)this + 1) = 0;
  *(_WORD *)this = 256;
  *((_WORD *)this + 4) = 256;
  result = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\KOR", &hKey);
  if ( result >= 0 )
  {
    if ( (int)_GetBoolValueInSubKey(L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\KOR", L"UseKorDblTap", &v4) >= 0 )
      *((_BYTE *)this + 8) = 1;
    RegCloseKey(hKey);
    if ( _CreateSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", &hKey) >= 0 )
    {
      if ( (int)_GetBoolValueInSubKey(
                  L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\KOR",
                  (const WCHAR *)L"EnableExtendedHanja",
                  &v4) >= 0 )
        *(_BYTE *)this = 1;
      if ( _GetBoolValueInHKEY(hKey, (const WCHAR *)L"KSC5657", &v4) >= 0 )
        *((_BYTE *)this + 1) = v4;
      if ( _GetDWORDValueInHKEY(hKey, (const WCHAR *)L"InputMethod", &v5) >= 0 )
      {
        if ( v5 )
        {
          if ( v5 == 1 )
          {
            *((_DWORD *)this + 1) = 1;
          }
          else if ( v5 == 2 )
          {
            *((_DWORD *)this + 1) = 2;
          }
        }
        else
        {
          *((_DWORD *)this + 1) = 0;
        }
      }
      RegCloseKey(hKey);
    }
    result = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
    v3 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v3 = result < 0;
    }
    if ( !v3 )
    {
      RegCloseKey(hKey);
      if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"UseKorDblTap", &v4) >= 0 )
        *((_BYTE *)this + 9) = v4;
      return 0;
    }
  }
  return result;
}
