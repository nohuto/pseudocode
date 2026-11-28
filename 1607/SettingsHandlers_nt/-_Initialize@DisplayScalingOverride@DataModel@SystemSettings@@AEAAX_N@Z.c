/*
 * XREFs of ?_Initialize@DisplayScalingOverride@DataModel@SystemSettings@@AEAAX_N@Z @ 0x1800D6350
 * Callers:
 *     ?GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800D5680 (-GetValue@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 *     ?HandleNotification@DisplayScalingOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800D58A0 (-HandleNotification@DisplayScalingOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 *     ?get_IsEnabled@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800D6A50 (-get_IsEnabled@DisplayScalingOverride@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18003E980 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIInspectable@@@1234@Upermission@01234@@Z @ 0x180054F5C (--0-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collection.c)
 *     ?CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z @ 0x180056CA8 (-CreateString@PropValueHelper@DataModel@SystemSettings@@SAJPEBGPEAPEAUIInspectable@@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800583DC (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180059BC8 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InsertAtInternal@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUIInspectable@@_N@Z @ 0x180059C00 (-InsertAtInternal@-$Vector@PEAUIInspectable@@U-$DefaultEqualityPredicate@PEAUIInspectable@@@Inte.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x18005F190 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F288 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?push_back@?$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V?$allocator@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@std@@@std@@QEAAXAEBUSCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@@Z @ 0x1800D6BAC (-push_back@-$vector@USCALINGSLIDERITEM@DisplayScalingOverride@DataModel@SystemSettings@@V-$alloc.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18022D080 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::DataModel::DisplayScalingOverride::_Initialize(
        SystemSettings::DataModel::DisplayScalingOverride *this,
        char a2)
{
  __int64 *v3; // r14
  _DWORD *v4; // rcx
  int v5; // ebx
  void *v6; // rax
  __int64 v7; // rax
  int v8; // eax
  _BYTE *v9; // rcx
  __int64 *v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // eax
  int v13; // eax
  int v14; // esi
  int v15; // ebx
  int v16; // eax
  const wchar_t *v17; // r15
  wil::details::in1diag3 *v18; // rcx
  unsigned __int16 **v19; // r8
  int v20; // eax
  int ResourceStringById; // eax
  wil::details::in1diag3 *v22; // rcx
  int v23; // eax
  wil::details::in1diag3 *v24; // rcx
  int v25; // eax
  int v26; // eax
  wil::details::in1diag3 *v27; // rcx
  struct IInspectable *v28; // [rsp+20h] [rbp-60h] BYREF
  unsigned __int16 v29[4]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v30; // [rsp+30h] [rbp-50h]
  __int64 v31; // [rsp+38h] [rbp-48h]
  _DWORD v32[2]; // [rsp+40h] [rbp-40h] BYREF
  unsigned __int16 *v33[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v34; // [rsp+68h] [rbp-18h] BYREF
  int v35; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v33[3] = (unsigned __int16 *)-2LL;
  if ( !*((_BYTE *)this + 288) || a2 )
  {
    v34 = 0LL;
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
    *((_BYTE *)this + 281) = 0;
    v3 = (__int64 *)((char *)this + 296);
    v4 = (_DWORD *)*((_QWORD *)this + 37);
    if ( v4 )
    {
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v4);
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D5,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
          (const char *)(unsigned int)v8);
        __debugbreak();
      }
    }
    else
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((char *)this + 296);
      *v3 = 0LL;
      v5 = 0;
      v6 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
      if ( v6
        && (v7 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v6)) != 0 )
      {
        *v3 = v7;
      }
      else
      {
        v5 = -2147024882;
      }
      if ( v5 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1D0,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
          (const char *)(unsigned int)v5);
        __debugbreak();
      }
    }
    *((_QWORD *)this + 33) = *((_QWORD *)this + 32);
    if ( !GetSystemMetrics(4096) )
    {
      v9 = (_BYTE *)*((_QWORD *)this + 38);
      if ( v9[168] )
      {
        if ( (*(int (__fastcall **)(_BYTE *))(*(_QWORD *)v9 + 80LL))(v9) > 0 )
        {
          v10 = (__int64 *)*((_QWORD *)this + 38);
          v11 = *v10;
          v12 = (*(__int64 (__fastcall **)(__int64 *))(*v10 + 104))(v10);
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 120))(*((_QWORD *)this + 38), v12, 0LL) )
          {
            v13 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 38) + 32LL))(
                    *((_QWORD *)this + 38),
                    &v34);
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1E1,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                (const char *)(unsigned int)v13);
              __debugbreak();
            }
            v14 = 0;
            v15 = v34;
            v16 = v35;
            if ( (int)v34 <= v35 )
            {
              v17 = L"d";
              while ( 1 )
              {
                v18 = retaddr;
                if ( v14 >= 12 )
                  goto LABEL_37;
                v32[0] = *(_DWORD *)v17;
                v32[1] = v15;
                if ( v15 == HIDWORD(v34) )
                  *((_DWORD *)this + 61) = v14;
                std::vector<SystemSettings::DataModel::DisplayScalingOverride::SCALINGSLIDERITEM>::push_back(
                  (char *)this + 256,
                  v32);
                *(_QWORD *)v29 = 0LL;
                v30 = 0LL;
                v31 = 0LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
                v30 = -1LL;
                v31 = -1LL;
                if ( v15 )
                {
                  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                         (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                                         (STRSAFE_LPWSTR *)v29,
                                         v19);
                  v22 = retaddr;
                  if ( ResourceStringById < 0 )
                    goto LABEL_36;
                }
                else
                {
                  v20 = SystemSettings::DataModel::GetResourceStringById(
                          (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Recommended_Format",
                          (STRSAFE_LPWSTR *)v29,
                          v19);
                  if ( v20 < 0 )
                  {
                    wil::details::in1diag3::Throw_Hr(
                      retaddr,
                      (void *)0x1F5,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                      (const char *)(unsigned int)v20);
LABEL_33:
                    wil::details::in1diag3::Throw_Hr(
                      v27,
                      (void *)0x201,
                      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                      (const char *)(unsigned int)v26);
                    __debugbreak();
                  }
                }
                memset(v33, 0, 24);
                v23 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                        (__int64)v33,
                        *(size_t **)v29,
                        v32[0]);
                v24 = retaddr;
                if ( v23 < 0 )
                  goto LABEL_35;
                v28 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                v25 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v33[0], &v28);
                if ( v25 < 0 )
                  break;
                v26 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                        *v3,
                        0,
                        (__int64)v28,
                        1);
                v27 = retaddr;
                if ( v26 < 0 )
                  goto LABEL_33;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v29);
                ++v15;
                ++v14;
                v17 += 2;
                v16 = v35;
                if ( v15 > v35 )
                  goto LABEL_38;
              }
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x200,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                (const char *)(unsigned int)v25);
LABEL_35:
              wil::details::in1diag3::Throw_Hr(
                v24,
                (void *)0x1FD,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                (const char *)(unsigned int)v23);
LABEL_36:
              wil::details::in1diag3::Throw_Hr(
                v22,
                (void *)0x1F9,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                (const char *)(unsigned int)ResourceStringById);
LABEL_37:
              wil::details::in1diag3::Throw_Hr(
                v18,
                (void *)0x1E9,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\scaling.cpp",
                (const char *)0x80004005LL);
              __debugbreak();
            }
LABEL_38:
            *((_QWORD *)this + 29) = v34;
            *((_DWORD *)this + 60) = v16;
          }
        }
      }
    }
    *((_BYTE *)this + 288) = 1;
  }
}
