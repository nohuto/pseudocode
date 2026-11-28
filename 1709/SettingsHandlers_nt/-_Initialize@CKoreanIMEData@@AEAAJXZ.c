/*
 * XREFs of ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180134CE4
 * Callers:
 *     ?CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z @ 0x18012DDB4 (-CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180132B14 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x1801332CC (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18013332C (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x1801333A8 (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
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
    result = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(
               L"Software\\Microsoft\\TabletTip\\1.7",
               &hKey);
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
