/*
 * XREFs of ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180134B48
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18012DD34 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z @ 0x180022190 (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x1801328B0 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180132B14 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x1801331D4 (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18013332C (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180134E2C (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x180204108 (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180204550 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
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
      v8 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(
             L"Software\\Microsoft\\TabletTip\\1.7",
             &hKey);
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
      (void *)0x547,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
  }
  return (unsigned int)v3;
}
