/*
 * XREFs of ?GetValue@CFlightsMusBranchPath@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801B0CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z @ 0x180020F00 (-CreateBoolean@PropValueHelper@DataModel@SystemSettings@@SAJEPEAPEAUIInspectable@@@Z.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180023CB0 (-GetValue@CListSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x1800AD6A8 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1801AE524 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@In_ea_1801AE524.c)
 *     ?GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ @ 0x1801AE994 (-GetInstance@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@SAAEAV123@XZ.c)
 *     ?GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA?AW4FlightingSettingsLoadState@23@XZ @ 0x1801B64F8 (-GetSettingsLoadingState@CFlightingSettingsLoadSingleton@DataModel@SystemSettings@@QEAA-AW4Fligh.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFlightsMusBranchPath::GetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2,
        struct IInspectable **a3)
{
  const unsigned __int16 *v6; // r8
  struct SystemSettings::DataModel::CFlightingSettingsLoadSingleton *Instance; // rax
  int SettingsLoadingState; // eax
  __int64 Ptr; // rcx
  bool v10; // r14
  unsigned int v11; // eax
  int Size; // eax
  unsigned int v13; // ebx
  char v15; // bl
  char v16; // cl
  int Value; // eax
  const unsigned __int16 *v18; // r8
  const WCHAR **v19; // rcx
  _BYTE *v20; // rcx
  char v21; // bl
  int Boolean; // edi
  const unsigned __int16 *v23; // r8
  _WORD **v24; // r8
  __int64 v25; // r8
  int v26; // eax
  unsigned int ResourceStringById; // eax
  const unsigned __int16 *v28; // r8
  int Ptr_high; // eax
  unsigned __int16 *v30; // [rsp+20h] [rbp-30h] BYREF
  __int64 v31; // [rsp+28h] [rbp-28h]
  __int64 v32; // [rsp+30h] [rbp-20h]
  unsigned __int16 v33[4]; // [rsp+38h] [rbp-18h] BYREF
  __int64 v34; // [rsp+40h] [rbp-10h]
  __int64 v35; // [rsp+48h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  unsigned int v37; // [rsp+88h] [rbp+38h] BYREF

  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324998, (const unsigned __int16 *)a3) )
  {
    Instance = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetInstance();
    SettingsLoadingState = SystemSettings::DataModel::CFlightingSettingsLoadSingleton::GetSettingsLoadingState(Instance);
    Ptr = (__int64)this[179].Ptr;
    v10 = SettingsLoadingState == 0;
    v11 = 0;
    v37 = 0;
    if ( Ptr )
    {
      Size = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
               Ptr,
               &v37);
      v13 = Size;
      if ( Size < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          134LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
          (const char *)(unsigned int)Size);
        return v13;
      }
      v11 = v37;
    }
    if ( !v10 )
    {
      v15 = 1;
      if ( v11 > 1 )
      {
        if ( LOBYTE(this[186].Ptr) )
          goto LABEL_11;
      }
    }
    goto LABEL_10;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F9820, v6) )
  {
    v21 = 1;
    if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&this[38])
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           v19,
           (const WCHAR **)this[42].Ptr + 5) != 2 )
    {
      v20 = this[42].Ptr;
      if ( !v20
        || !v20[88]
        && !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength((_WORD **)v20 + 8) )
      {
        v21 = 0;
      }
    }
    Boolean = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v21, a3);
    if ( v21 )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_1802F97F8);
    goto LABEL_46;
  }
  if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802F97F8, v18) )
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324920, v23) )
    {
      if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180324A58, v28) )
      {
        Value = SystemSettings::DataModel::CListSetting::GetValue(
                  (SystemSettings::DataModel::CListSetting *)this,
                  a2,
                  a3);
        goto LABEL_45;
      }
      v16 = 1;
LABEL_12:
      Value = SystemSettings::DataModel::PropValueHelper::CreateBoolean(v16, a3);
LABEL_45:
      Boolean = Value;
      goto LABEL_46;
    }
    Ptr_high = HIDWORD(this[185].Ptr);
    if ( !Ptr_high || Ptr_high == 6 )
    {
      v15 = 1;
      goto LABEL_11;
    }
LABEL_10:
    v15 = 0;
LABEL_11:
    v16 = v15;
    goto LABEL_12;
  }
  v30 = 0LL;
  v31 = 0LL;
  v32 = 0LL;
  v24 = (_WORD **)this[42].Ptr;
  if ( !v24 )
    goto LABEL_32;
  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(v24 + 8) )
  {
    if ( v25 && *(_BYTE *)(v25 + 88) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
      v31 = -1LL;
      v32 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Flights_MusBranchPathDisabledErrorDescription",
                             &v30,
                             (unsigned __int16 **)0xFFFFFFFFFFFFFFFFLL);
LABEL_33:
      v13 = ResourceStringById;
      goto LABEL_34;
    }
LABEL_32:
    ResourceStringById = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)&v30,
                           (size_t *)&pszDefault,
                           0xFFFFFFFFFFFFFFFFuLL);
    goto LABEL_33;
  }
  *(_QWORD *)v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
  v34 = -1LL;
  v35 = -1LL;
  v26 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Flights_MusBranchPathMigratedErrorDescription",
          (STRSAFE_LPWSTR *)v33,
          (unsigned __int16 **)0xFFFFFFFFFFFFFFFFLL);
  v13 = v26;
  if ( v26 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      164LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
LABEL_36:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
    return v13;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
          (__int64)&v30,
          *(const unsigned __int16 **)v33,
          *((_QWORD *)this[41].Ptr + 2));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
LABEL_34:
  if ( (v13 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      176LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)v13);
    goto LABEL_36;
  }
  Boolean = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v30, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v30);
LABEL_46:
  if ( Boolean < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      193LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\flightsettingsbranchpathhandler.cpp",
      (const char *)(unsigned int)Boolean);
  return (unsigned int)Boolean;
}
