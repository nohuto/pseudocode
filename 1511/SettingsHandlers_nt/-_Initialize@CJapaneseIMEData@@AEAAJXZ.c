/*
 * XREFs of ?_Initialize@CJapaneseIMEData@@AEAAJXZ @ 0x180113F00
 * Callers:
 *     ?CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z @ 0x18010B000 (-CreateInstance@CJapaneseIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800EAE7C (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ @ 0x180111868 (-_CreateIMESettingsInstance@CJapaneseIMEData@@IEAAJXZ.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180111B50 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ @ 0x18011241C (-_EnableCompatibilityKeyboard@CJapaneseIMEData@@AEAAJXZ.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180112880 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x180264260 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CJapaneseIMEData::_Initialize(CJapaneseIMEData *this)
{
  HKEY Value; // r14
  unsigned int v3; // ecx
  int IMESettingsInstance; // eax
  signed int SubKey; // ebx
  bool v6; // al
  int TKBRegistryKey; // eax
  bool v8; // bl
  bool v9; // di
  const unsigned __int16 *v10; // rcx
  bool BoolMDMPolicyWrapper; // bl
  char v12; // al
  unsigned int v13; // edx
  __int64 v14; // r15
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
        0x36u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x36u,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v3],
        this);
  }
  *(_DWORD *)this = 0;
  *((_DWORD *)this + 1) = 65792;
  *((_WORD *)this + 4) = 0;
  *((_BYTE *)this + 10) = 1;
  if ( !*((_QWORD *)this + 2) )
  {
    IMESettingsInstance = CJapaneseIMEData::_CreateIMESettingsInstance(this);
    SubKey = IMESettingsInstance;
    if ( IMESettingsInstance < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        1002LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
        (const char *)(unsigned int)IMESettingsInstance);
      goto LABEL_49;
    }
  }
  SubKey = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\JPN", hKey);
  if ( SubKey >= 0 )
  {
    v19 = 0;
    (*(void (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 24LL))(*((_QWORD *)this + 2), &v19);
    v6 = v19 != 0;
    *((_BYTE *)this + 4) = v19 != 0;
    if ( v6 )
      CJapaneseIMEData::_EnableCompatibilityKeyboard(this);
    TKBRegistryKey = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(hKey);
    SubKey = TKBRegistryKey;
    if ( TKBRegistryKey > 0 )
      SubKey = (unsigned __int16)TKBRegistryKey | 0x80070000;
    if ( SubKey >= 0 )
    {
      RegCloseKey(hKey[0]);
      v8 = 1;
      if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"Enable12KeyLayout", &v18) >= 0 )
        v8 = v18;
      v9 = 1;
      if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"EnableMultiTap", &v18) >= 0 )
        v9 = v18;
      if ( (int)_GetBoolValueInSubKey(
                  L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
                  L"PredictionUseSystemDictionary",
                  &v18) >= 0 )
        *((_BYTE *)this + 10) = v18;
      if ( v8 )
        *(_DWORD *)this = !v9;
      else
        *(_DWORD *)this = 2;
      BoolMDMPolicyWrapper = GetBoolMDMPolicyWrapper(v10);
      if ( (int)_GetBoolValueInSubKey(
                  L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\Shared",
                  L"Enable Cloud Candidate",
                  &v18) >= 0 )
      {
        *((_BYTE *)this + 8) = 1;
        *((_BYTE *)this + 9) = v18;
      }
      if ( *((_BYTE *)this + 10) )
      {
        if ( *((_BYTE *)this + 8) )
        {
          v12 = *((_BYTE *)this + 9);
          goto LABEL_36;
        }
        if ( BoolMDMPolicyWrapper )
        {
          if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME", L"CloudSuggestion", &v18) < 0 )
          {
LABEL_38:
            SubKey = 0;
            goto LABEL_39;
          }
          v12 = v18;
LABEL_36:
          *((_BYTE *)this + 7) = v12;
          goto LABEL_38;
        }
      }
      *((_BYTE *)this + 7) = 0;
      goto LABEL_38;
    }
  }
LABEL_39:
  if ( !(unsigned int)_GetBoolValueInSubKey(
                        L"Software\\Microsoft\\IME\\15.0\\IMEJP\\ConfigFlighting",
                        L"Enable PoC Option",
                        &v18) )
    *((_BYTE *)this + 6) = v18;
  if ( !(unsigned int)_GetBoolValueInSubKey(
                        L"Software\\Microsoft\\IME\\15.0\\IMEJP\\ConfigFlighting",
                        L"Show PoC Option",
                        &v18) )
    *((_BYTE *)this + 5) = v18;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *(_DWORD *)Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x37u,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v14],
      this,
      SubKey);
  }
LABEL_49:
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return (unsigned int)SubKey;
}
