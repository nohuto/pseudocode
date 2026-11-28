/*
 * XREFs of ?Initialize@DisplayBrightness@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CDCB0
 * Callers:
 *     ?GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800CD7E0 (-GetValue@DisplayBrightness@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18001A828 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?GetBrightness@CDisplayDataSingleton@@UEAAKXZ @ 0x1800BFF40 (-GetBrightness@CDisplayDataSingleton@@UEAAKXZ.c)
 *     ?IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C3910 (-IsAutoBrightnessOn@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ @ 0x1800CE374 (-IsAutoBrightnessRegKeyEnabled@DisplayBrightness@DataModel@SystemSettings@@AEAA_NXZ.c)
 *     ??$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@details@0@$$QEAV_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@Z @ 0x1801F5ED0 (--$ScopeExit@V_lambda_a5ecf21bde083ff0d786a1021db9ca8e_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_a5ecf.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall SystemSettings::DataModel::DisplayBrightness::Initialize(
        SystemSettings::DataModel::DisplayBrightness *this)
{
  __int64 *v2; // r14
  _DWORD *v3; // rcx
  void *v4; // rax
  __int64 v5; // rax
  unsigned int v6; // edi
  __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  SystemSettings::DataModel::DisplayBrightness *v10; // rcx
  unsigned __int16 **v11; // r8
  int v12; // eax
  __int64 v13; // rdx
  unsigned __int16 **v14; // r8
  unsigned __int16 **v15; // r8
  unsigned __int16 **v16; // r8
  unsigned __int16 **v17; // r8
  int v18; // eax
  __int64 v19; // rdx
  unsigned int v20; // ebx
  __int64 v21; // rcx
  unsigned __int16 **v22; // r8
  int ResourceStringById; // eax
  unsigned int v24; // ebx
  int v25; // eax
  __int64 v26; // rdx
  __int64 v27; // rbx
  unsigned __int16 *v29; // [rsp+20h] [rbp-89h] BYREF
  __int64 v30; // [rsp+28h] [rbp-81h]
  __int64 v31; // [rsp+30h] [rbp-79h]
  struct IInspectable *v32; // [rsp+38h] [rbp-71h] BYREF
  struct IInspectable *v33; // [rsp+40h] [rbp-69h] BYREF
  unsigned __int16 *v34; // [rsp+48h] [rbp-61h] BYREF
  __int64 v35; // [rsp+50h] [rbp-59h]
  __int64 v36; // [rsp+58h] [rbp-51h]
  unsigned __int16 *v37; // [rsp+60h] [rbp-49h] BYREF
  __int64 v38; // [rsp+68h] [rbp-41h]
  __int64 v39; // [rsp+70h] [rbp-39h]
  unsigned __int16 *v40; // [rsp+78h] [rbp-31h] BYREF
  __int64 v41; // [rsp+80h] [rbp-29h]
  __int64 v42; // [rsp+88h] [rbp-21h]
  unsigned __int16 *v43; // [rsp+90h] [rbp-19h] BYREF
  __int64 v44; // [rsp+98h] [rbp-11h]
  __int64 v45; // [rsp+A0h] [rbp-9h]
  _RTL_CRITICAL_SECTION *v46; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v47; // [rsp+B0h] [rbp+7h] BYREF
  char v48; // [rsp+B8h] [rbp+Fh]
  __int64 v49; // [rsp+C0h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]
  struct IInspectable *v51; // [rsp+110h] [rbp+67h] BYREF
  struct IInspectable *v52; // [rsp+120h] [rbp+77h] BYREF
  struct IInspectable *v53; // [rsp+128h] [rbp+7Fh] BYREF

  v49 = -2LL;
  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v46);
  *((_DWORD *)this + 54) = CDisplayDataSingleton::GetBrightness((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  v2 = (__int64 *)((char *)this + 232);
  v3 = (_DWORD *)*((_QWORD *)this + 29);
  if ( v3 )
  {
    v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v3);
    v6 = v9;
    if ( v9 >= 0 )
      goto LABEL_9;
    v7 = (unsigned int)v9;
    v8 = 175LL;
LABEL_8:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)v7);
    goto LABEL_71;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 29);
  *v2 = 0LL;
  v4 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4
    || (v5 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v4)) == 0 )
  {
    v6 = -2147024882;
    v7 = 2147942414LL;
    v8 = 170LL;
    goto LABEL_8;
  }
  *v2 = v5;
LABEL_9:
  if ( GetSystemMetrics(4096) )
  {
LABEL_72:
    Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v46);
    *((_BYTE *)this + 220) = 1;
    return 0LL;
  }
  v51 = (struct IInspectable *)this;
  wil::ScopeExit<_lambda_a5ecf21bde083ff0d786a1021db9ca8e_>(&v47, &v51);
  if ( !SystemSettings::DataModel::DisplayBrightness::IsAutoBrightnessRegKeyEnabled(v10)
    || !CDisplayDataSingleton::IsAutoBrightnessOn((CDisplayDataSingleton *)&g_DisplayDataSingleton) )
  {
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
    v30 = -1LL;
    v31 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Format",
                           &v29,
                           v22);
    v6 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        242LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
        (const char *)(unsigned int)ResourceStringById);
      goto LABEL_69;
    }
    v51 = 0LL;
    v34 = 0LL;
    v35 = 0LL;
    v36 = 0LL;
    v24 = 0;
    while ( 1 )
    {
      v25 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
              (__int64)&v34,
              v29,
              v24);
      v6 = v25;
      if ( v25 < 0 )
      {
        v26 = 248LL;
        goto LABEL_68;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v34, &v51);
      v6 = v25;
      if ( v25 < 0 )
        break;
      v25 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              *v2,
              0,
              (__int64)v51,
              1);
      v6 = v25;
      if ( v25 < 0 )
      {
        v26 = 250LL;
LABEL_68:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v26,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
          (const char *)(unsigned int)v25);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
        goto LABEL_69;
      }
      if ( ++v24 > 0x64 )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
LABEL_64:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
        v48 = 0;
        goto LABEL_72;
      }
    }
    v26 = 249LL;
    goto LABEL_68;
  }
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v45 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  v30 = -1LL;
  v31 = -1LL;
  v12 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Darkest",
          &v29,
          v11);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 196LL;
LABEL_22:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      v13,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_55;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
  v35 = -1LL;
  v36 = -1LL;
  v12 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Darker",
          &v34,
          v14);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 197LL;
    goto LABEL_22;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  v41 = -1LL;
  v42 = -1LL;
  v12 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Suggested",
          &v40,
          v15);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 198LL;
    goto LABEL_22;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  v44 = -1LL;
  v45 = -1LL;
  v12 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Brighter",
          &v43,
          v16);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 199LL;
    goto LABEL_22;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  v38 = -1LL;
  v39 = -1LL;
  v12 = SystemSettings::DataModel::GetResourceStringById(
          (SystemSettings::DataModel *)L"SystemSettings_Display_Brightness_Brightest",
          &v37,
          v17);
  v6 = v12;
  if ( v12 < 0 )
  {
    v13 = 200LL;
    goto LABEL_22;
  }
  v33 = 0LL;
  v32 = 0LL;
  v53 = 0LL;
  v52 = 0LL;
  v51 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
  v18 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v29, &v33);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 209LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  v18 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v34, &v32);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 210LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  v18 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v40, &v53);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 211LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  v18 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v43, &v52);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 212LL;
    goto LABEL_54;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  v18 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v37, &v51);
  v6 = v18;
  if ( v18 < 0 )
  {
    v19 = 213LL;
    goto LABEL_54;
  }
  v20 = 0;
  while ( 1 )
  {
    v21 = *v2;
    if ( !v20 )
    {
      v18 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v21,
              0,
              (__int64)v33,
              1);
      v6 = v18;
      if ( v18 < 0 )
      {
        v19 = 219LL;
        goto LABEL_54;
      }
      goto LABEL_47;
    }
    if ( v20 <= 0x2C )
    {
      v18 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v21,
              0,
              (__int64)v32,
              1);
      v6 = v18;
      if ( v18 < 0 )
      {
        v19 = 223LL;
        goto LABEL_54;
      }
      goto LABEL_47;
    }
    if ( v20 <= 0x37 )
    {
      v18 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
              v21,
              0,
              (__int64)v53,
              1);
      v6 = v18;
      if ( v18 < 0 )
      {
        v19 = 227LL;
        goto LABEL_54;
      }
      goto LABEL_47;
    }
    if ( v20 > 0x63 )
      break;
    v18 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
            v21,
            0,
            (__int64)v52,
            1);
    v6 = v18;
    if ( v18 < 0 )
    {
      v19 = 231LL;
      goto LABEL_54;
    }
LABEL_47:
    if ( ++v20 > 0x64 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
      goto LABEL_64;
    }
  }
  v18 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
          v21,
          0,
          (__int64)v51,
          1);
  v6 = v18;
  if ( v18 >= 0 )
    goto LABEL_47;
  v19 = 235LL;
LABEL_54:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v19,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\brightness.cpp",
    (const char *)(unsigned int)v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v51);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v52);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v53);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v33);
LABEL_55:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v37);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v43);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v40);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v34);
LABEL_69:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v29);
  if ( v48 )
  {
    v48 = 0;
    v27 = v47;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)(v47 + 232));
    *(_DWORD *)(v27 + 216) = -1;
  }
LABEL_71:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v46);
  return v6;
}
