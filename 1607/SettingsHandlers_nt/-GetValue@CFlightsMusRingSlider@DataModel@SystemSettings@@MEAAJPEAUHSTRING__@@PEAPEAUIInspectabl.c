/*
 * XREFs of ?GetValue@CFlightsMusRingSlider@DataModel@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801E5400
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180015360 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180056760 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180058E80 (-GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?IsEmptyIgnoringWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009FE10 (-IsEmptyIgnoringWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801DAF1C (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801E1778 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusRingSlider::GetValue(
        SystemSettings::DataModel::CFlightsMusRingSlider *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  char v8; // al
  char v9; // cl
  unsigned int Boolean; // eax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  unsigned __int16 **v13; // r8
  int ResourceStringById; // eax
  unsigned int String; // ebx
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r8
  int v18; // ecx
  __int64 v19; // rbx
  __int64 v20; // rbx
  int v21; // eax
  int v22; // eax
  __int64 v24; // [rsp+20h] [rbp-50h] BYREF
  __int64 v25; // [rsp+28h] [rbp-48h]
  __int64 v26; // [rsp+30h] [rbp-40h]
  unsigned __int16 *v27; // [rsp+38h] [rbp-38h] BYREF
  __int64 v28; // [rsp+40h] [rbp-30h]
  __int64 v29; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v30[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5450, (const unsigned __int16 *)a3) )
  {
    Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
    if ( SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState((__int64)Instance)
      && *((_BYTE *)this + 392) )
    {
      v8 = 1;
LABEL_6:
      v9 = v8;
LABEL_7:
      Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v9, a3);
LABEL_38:
      String = Boolean;
LABEL_39:
      if ( (String & 0x80000000) != 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA8,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
          (const char *)String);
      return String;
    }
LABEL_5:
    v8 = 0;
    goto LABEL_6;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B67E0, v6) )
  {
    v9 = *((_QWORD *)this + 42) == 1LL;
    goto LABEL_7;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B67B8, v11) )
  {
    if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803B5480, v12) )
    {
      v8 = 1;
      if ( *((_QWORD *)this + 42) > 1uLL )
      {
        v18 = *((_DWORD *)this + 97);
        if ( !v18 || v18 == 6 )
          goto LABEL_6;
      }
      goto LABEL_5;
    }
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803937C0, v17) )
    {
      Boolean = SystemSettings::DataModel::CListSetting::GetValue(this, a2, a3);
      goto LABEL_38;
    }
    if ( !*((_BYTE *)this + 392) || !*((_QWORD *)this + 126) )
      return 0LL;
    v19 = *((_QWORD *)this + 45);
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    v28 = -1LL;
    v29 = -1LL;
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v19 + 32LL))(v19, &v27);
    String = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v16 = 148LL;
      goto LABEL_13;
    }
    v20 = *((_QWORD *)this + 45);
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    v25 = -1LL;
    v26 = -1LL;
    v21 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 40LL))(v20, &v24);
    String = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x97,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
        (const char *)(unsigned int)v21);
LABEL_32:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
      goto LABEL_14;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::IsEmptyIgnoringWhitespace(&v24) )
    {
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v27, a3);
    }
    else
    {
      memset(v30, 0, 24);
      v22 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)v30,
              (size_t *)L"%s: %s",
              v27,
              v24);
      String = v22;
      if ( v22 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
          (const char *)(unsigned int)v22);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
        goto LABEL_32;
      }
      String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v30[0], a3);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v24);
    goto LABEL_35;
  }
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  v28 = -1LL;
  v29 = -1LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Flights_MusRingSliderSingleRingDescription",
                         &v27,
                         v13);
  String = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    String = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v27, a3);
LABEL_35:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
    goto LABEL_39;
  }
  v16 = 132LL;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsringslider.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_14:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v27);
  return String;
}
