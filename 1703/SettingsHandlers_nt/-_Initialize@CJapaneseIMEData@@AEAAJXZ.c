/*
 * XREFs of ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x1801099B8
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x1801016C8 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800CD734 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180107144 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801072EC (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x180107A54 (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180107BE4 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180109C94 (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x18024827C (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180271634 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

__int64 __fastcall CJapaneseIMEData::_Initialize(CJapaneseIMEData *this)
{
  HRESULT IMESettingsInstance; // eax
  int v3; // edi
  ImePrivateMode *v4; // rcx
  __int64 v5; // rcx
  CJapaneseIMEData *v6; // rcx
  bool v7; // al
  int v8; // eax
  bool v9; // di
  bool v10; // si
  const unsigned __int16 *v11; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  bool v14; // [rsp+50h] [rbp+30h] BYREF
  int v15; // [rsp+58h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+60h] [rbp+40h] BYREF

  *((_DWORD *)this + 4) = 0x10000;
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 12) = 0;
  if ( *((_QWORD *)this + 3)
    || (IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance((LPVOID *)this),
        v3 = IMESettingsInstance,
        IMESettingsInstance >= 0) )
  {
    v3 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\JPN", &hKey);
    if ( v3 >= 0 )
    {
      v5 = *((_QWORD *)this + 3);
      v15 = 0;
      (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v5 + 24LL))(v5, &v15);
      v7 = v15 != 0;
      *((_BYTE *)this + 12) = v15 != 0;
      if ( v7 )
        CJapaneseIMEData::_EnableCompatibilityKeyboard(v6);
      v8 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
      v3 = v8;
      if ( v8 > 0 )
        v3 = (unsigned __int16)v8 | 0x80070000;
      if ( v3 >= 0 )
      {
        RegCloseKey(hKey);
        v9 = 0;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"Enable12KeyLayout", &v14) >= 0 )
          v9 = v14;
        v10 = 1;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"EnableMultiTap", &v14) >= 0 )
          v10 = v14;
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
                    (const WCHAR *)L"PredictionUseSystemDictionary",
                    &v14) >= 0 )
          *((_BYTE *)this + 18) = v14;
        *(_DWORD *)this = v9;
        *((_DWORD *)this + 1) = !v10;
        GetBoolMDMPolicyWrapper(v11);
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                    (const WCHAR *)L"Enable Cloud Candidate",
                    &v14) >= 0 )
        {
          *((_BYTE *)this + 17) = v14;
          *((_BYTE *)this + 16) = 1;
        }
        CJapaneseIMEData::_InitializeCloudSuggestionState(this);
        v3 = 0;
      }
    }
    *((_BYTE *)this + 19) = ImePrivateMode::IsExplicitPrivateModeEnabledNoThrow(v4);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x513,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
  }
  return (unsigned int)v3;
}
