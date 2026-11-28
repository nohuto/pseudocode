/*
 * XREFs of ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x18012078C
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x180113744 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800F22EC (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x18011D650 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18011D938 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18011E38C (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x18011E7D4 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ @ 0x180120CD0 (-_InitializeCloudSuggestionState@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ @ 0x1802A5BF8 (-IsExplicitPrivateModeEnabledNoThrow@ImePrivateMode@@YA_NXZ.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x1802D1CEC (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::_Initialize(CJapaneseIMEData *this)
{
  HKEY Value; // rsi
  unsigned int v3; // ecx
  int IMESettingsInstance; // eax
  int SubKey; // edi
  ImePrivateMode *v6; // rcx
  bool v7; // al
  int TKBRegistryKey; // eax
  bool v9; // di
  bool v10; // r15
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // r14
  int v15; // [rsp+28h] [rbp-30h]
  HKEY hKey[5]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]
  bool v18; // [rsp+A0h] [rbp+48h] BYREF
  int v19; // [rsp+A8h] [rbp+50h] BYREF
  DWORD v20; // [rsp+B0h] [rbp+58h] BYREF
  int TlsValue; // [rsp+B8h] [rbp+60h] BYREF

  hKey[1] = HKEY_DYN_DATA|0x7FFFFFF8LL;
  Value = (HKEY)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = (HKEY)&TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  hKey[2] = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *(_DWORD *)Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x44u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x44u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[479LL - v3],
        this);
  }
  *(_DWORD *)this = 0;
  *((_BYTE *)this + 12) = 0;
  *((_DWORD *)this + 4) = 0x10000;
  if ( *((_QWORD *)this + 3)
    || (IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance(this),
        SubKey = IMESettingsInstance,
        IMESettingsInstance >= 0) )
  {
    SubKey = _CreateSubKey((const WCHAR *)L"Software\\Microsoft\\InputMethod\\Settings\\JPN", hKey);
    if ( SubKey >= 0 )
    {
      v19 = 0;
      (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &v19);
      v7 = v19 != 0;
      *((_BYTE *)this + 12) = v19 != 0;
      if ( v7 )
        CJapaneseIMEData::_EnableCompatibilityKeyboard(this);
      TKBRegistryKey = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(hKey);
      SubKey = TKBRegistryKey;
      if ( TKBRegistryKey > 0 )
        SubKey = (unsigned __int16)TKBRegistryKey | 0x80070000;
      if ( SubKey >= 0 )
      {
        RegCloseKey(hKey[0]);
        v9 = 0;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"Enable12KeyLayout", &v18) >= 0 )
          v9 = v18;
        v10 = 1;
        if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"EnableMultiTap", &v18) >= 0 )
          v10 = v18;
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
                    (const WCHAR *)L"PredictionUseSystemDictionary",
                    &v18) >= 0 )
          *((_BYTE *)this + 18) = v18;
        *(_DWORD *)this = v9;
        *((_DWORD *)this + 1) = !v10;
        GetBoolMDMPolicyWrapper(v11);
        if ( (int)_GetBoolValueInSubKey(
                    L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                    (const WCHAR *)L"Enable Cloud Candidate",
                    &v18) >= 0 )
        {
          *((_BYTE *)this + 16) = 1;
          *((_BYTE *)this + 17) = v18;
        }
        CJapaneseIMEData::_InitializeCloudSuggestionState(this);
        SubKey = 0;
      }
    }
    *((_BYTE *)this + 19) = ImePrivateMode::IsExplicitPrivateModeEnabledNoThrow(v6);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v12 = 5 * *(_DWORD *)Value;
      if ( v12 > 0x1E1 )
        v13 = 0LL;
      else
        v13 = 479LL - v12;
      v15 = SubKey;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x45u,
        &WPP_77b8417045f93308dbce666cb3ac3477_Traceguids,
        &asc_180346F20[v13],
        this,
        v15);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4CE,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)IMESettingsInstance);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)SubKey;
}
