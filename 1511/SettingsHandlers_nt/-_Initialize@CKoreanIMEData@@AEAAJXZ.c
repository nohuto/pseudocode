/*
 * XREFs of ?_Initialize@CKoreanIMEData@@AEAAJXZ @ 0x180114250
 * Callers:
 *     ?CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z @ 0x18010B19C (-CreateInstance@CKoreanIMEData@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z @ 0x1800EAE7C (-_CreateTKBRegistryKey@CKeyboardSetting@DataModel@SystemSettings@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180111B50 (-_CreateSubKey@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z @ 0x1801126C8 (-_GetBoolValueInHKEY@@YAJPEAUHKEY__@@PEBGAEA_N@Z.c)
 *     ?_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z @ 0x180112880 (-_GetBoolValueInSubKey@@YAJPEBG0AEA_N@Z.c)
 *     ?_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z @ 0x180112A3C (-_GetDWORDValueInHKEY@@YAJPEAUHKEY__@@PEBGAEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKoreanIMEData::_Initialize(CKoreanIMEData *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  signed int v4; // edi
  int v5; // eax
  unsigned int v6; // edx
  __int64 v7; // r14
  int TlsValue; // [rsp+30h] [rbp-28h] BYREF
  __int64 v10; // [rsp+38h] [rbp-20h]
  int *v11; // [rsp+40h] [rbp-18h]
  bool v12; // [rsp+90h] [rbp+38h] BYREF
  DWORD v13; // [rsp+98h] [rbp+40h] BYREF
  unsigned int v14; // [rsp+A0h] [rbp+48h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+50h] BYREF

  v10 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Eu,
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
        0x8Eu,
        &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
        &asc_180294020[479LL - v3],
        this);
  }
  *(_WORD *)this = 256;
  *((_DWORD *)this + 1) = 0;
  *((_WORD *)this + 4) = 256;
  v4 = _CreateSubKey(L"Software\\Microsoft\\InputMethod\\Settings\\KOR", &hKey);
  if ( v4 >= 0 )
  {
    if ( (int)_GetBoolValueInSubKey(L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\KOR", L"UseKorDblTap", &v12) >= 0 )
      *((_BYTE *)this + 8) = 1;
    RegCloseKey(hKey);
    if ( (int)_CreateSubKey(L"Software\\Microsoft\\IME\\15.0\\IMEKR", &hKey) >= 0 )
    {
      if ( (int)_GetBoolValueInSubKey(
                  L"Software\\Policies\\Microsoft\\InputMethod\\Settings\\KOR",
                  L"EnableExtendedHanja",
                  &v12) >= 0 )
        *(_BYTE *)this = 1;
      if ( (int)_GetBoolValueInHKEY(hKey, L"KSC5657", &v12) >= 0 )
        *((_BYTE *)this + 1) = v12;
      if ( (int)_GetDWORDValueInHKEY(hKey, L"InputMethod", &v14) >= 0 )
      {
        if ( v14 )
        {
          if ( v14 == 1 )
          {
            *((_DWORD *)this + 1) = 1;
          }
          else if ( v14 == 2 )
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
    v5 = SystemSettings::DataModel::CKeyboardSetting::_CreateTKBRegistryKey(&hKey);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      RegCloseKey(hKey);
      if ( (int)_GetBoolValueInSubKey(L"Software\\Microsoft\\TabletTip\\1.7", L"UseKorDblTap", &v12) >= 0 )
        *((_BYTE *)this + 9) = v12;
      v4 = 0;
    }
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x8Fu,
      &WPP_2218bf1adf1fa551a9f1d33e09735793_Traceguids,
      &asc_180294020[v7],
      this,
      v4);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return (unsigned int)v4;
}
