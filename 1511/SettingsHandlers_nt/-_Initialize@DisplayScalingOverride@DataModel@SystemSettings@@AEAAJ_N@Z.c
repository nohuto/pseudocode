/*
 * XREFs of ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800D0D80
 * Callers:
 *     ?GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D03C0 (-GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?HandleNotification@DisplayScalingOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D0540 (-HandleNotification@DisplayScalingOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 *     ?get_IsEnabled@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D1590 (-get_IsEnabled@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x18001F848 (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x180020D60 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x18002149C (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180024A8C (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180024AD0 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800CAE64 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@Z @ 0x1800D16EC (-push_back@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::DisplayScalingOverride::_Initialize(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        char a2)
{
  SystemSettings::DataModel::DisplayScalingOverride *v2; // rsi
  __int64 *v3; // rbx
  _DWORD *v4; // rcx
  int v5; // edi
  __int64 v6; // r14
  void *v7; // rax
  int v8; // eax
  __int64 i; // rax
  __int64 *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rbx
  int v13; // eax
  int v14; // edi
  int v15; // ebx
  int v16; // eax
  unsigned __int16 **v17; // r8
  unsigned __int16 *v18; // rdx
  int ResourceStringById; // eax
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  struct IInspectable *v25; // [rsp+20h] [rbp-78h] BYREF
  unsigned __int16 v26[4]; // [rsp+28h] [rbp-70h] BYREF
  __int64 v27; // [rsp+30h] [rbp-68h]
  __int64 v28; // [rsp+38h] [rbp-60h]
  _DWORD v29[2]; // [rsp+40h] [rbp-58h] BYREF
  int v30; // [rsp+48h] [rbp-50h]
  int v31; // [rsp+4Ch] [rbp-4Ch]
  __int64 v32; // [rsp+50h] [rbp-48h]
  unsigned __int16 *v33[4]; // [rsp+58h] [rbp-40h] BYREF
  __int64 v34; // [rsp+78h] [rbp-20h] BYREF
  int v35; // [rsp+80h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v33[3] = (unsigned __int16 *)-2LL;
  v2 = this;
  try
  {
    if ( *((_BYTE *)this + 268) && !a2 )
      return 0LL;
    v34 = 0LL;
    *((_QWORD *)this + 27) = 0LL;
    *((_DWORD *)this + 56) = 0;
    *((_DWORD *)this + 57) = 0;
    v3 = (__int64 *)((char *)this + 272);
    v4 = (_DWORD *)*((_QWORD *)this + 34);
    if ( !v4 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)v2 + 34);
      *v3 = 0LL;
      v5 = 0;
      v6 = 0LL;
      v7 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
        v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v7);
      if ( v6 )
        *v3 = v6;
      else
        v5 = -2147024882;
      if ( v5 >= 0 )
        goto LABEL_14;
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        367LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v5);
    }
    v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v4);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        372LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
        (const char *)(unsigned int)v8);
LABEL_14:
    for ( i = *((_QWORD *)v2 + 30); ; i += 8LL )
    {
      v32 = i;
      if ( i == *((_QWORD *)v2 + 31) )
        break;
    }
    *((_QWORD *)v2 + 31) = *((_QWORD *)v2 + 30);
    if ( !GetSystemMetrics(4096)
      && (*(int (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 35) + 80LL))(*((_QWORD *)v2 + 35)) > 0 )
    {
      v10 = (__int64 *)*((_QWORD *)v2 + 35);
      v11 = *v10;
      v12 = (*(unsigned int (__fastcall **)(__int64 *))(*v10 + 96))(v10);
      if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, _QWORD))(v11 + 112))(*((_QWORD *)v2 + 35), v12, 0LL) )
      {
        v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)v2 + 35) + 32LL))(*((_QWORD *)v2 + 35), &v34);
        this = retaddr;
        if ( v13 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            383LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
            (const char *)(unsigned int)v13);
        v14 = 0;
        v30 = 0;
        v15 = v34;
        v31 = v34;
        while ( 1 )
        {
          v16 = v35;
          if ( v15 > v35 )
          {
            *((_QWORD *)v2 + 27) = v34;
            *((_DWORD *)v2 + 56) = v16;
            break;
          }
          if ( v14 >= 12 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              391LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
              (const char *)0x80004005LL);
          v29[0] = DesktopScaleFactorsArray[v14];
          v29[1] = v15;
          if ( v15 == HIDWORD(v34) )
            *((_DWORD *)v2 + 57) = v14;
          std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::push_back(
            (char *)v2 + 240,
            v29);
          *(_QWORD *)v26 = 0LL;
          v27 = 0LL;
          v28 = 0LL;
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          v27 = -1LL;
          v28 = -1LL;
          v18 = v26;
          if ( !v15 )
          {
            ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                   (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Recommended_Format",
                                   (STRSAFE_LPWSTR *)v26,
                                   v17);
            if ( ResourceStringById >= 0 )
              goto LABEL_33;
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              403LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
              (const char *)(unsigned int)ResourceStringById);
          }
          v20 = SystemSettings::DataModel::GetResourceStringById(
                  (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                  (STRSAFE_LPWSTR *)v18,
                  v17);
          if ( v20 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              407LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
              (const char *)(unsigned int)v20);
LABEL_33:
          memset(v33, 0, 24);
          v21 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  (__int64)v33,
                  *(const unsigned __int16 **)v26,
                  v29[0]);
          if ( v21 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              411LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
              (const char *)(unsigned int)v21);
          v25 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          v22 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v33[0], &v25);
          if ( v22 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              414LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
              (const char *)(unsigned int)v22);
          v23 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                  *((_QWORD *)v2 + 34),
                  0,
                  (__int64)v25,
                  1);
          if ( v23 < 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              415LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
              (const char *)(unsigned int)v23);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v25);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
          v31 = ++v15;
          v30 = ++v14;
        }
      }
    }
    *((_BYTE *)v2 + 268) = 1;
  }
  catch ( ... )
  {
    LODWORD(v25) = wil::ResultFromCaughtException(this);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      424LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
      (const char *)(unsigned int)v25);
    return (unsigned int)v25;
  }
  return 0LL;
}
