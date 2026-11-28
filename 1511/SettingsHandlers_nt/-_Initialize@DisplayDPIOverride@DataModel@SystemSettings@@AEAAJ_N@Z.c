/*
 * XREFs of ?_Initialize@DisplayDPIOverride@DataModel@SystemSettings@@AEAAJ_N@Z @ 0x1800CA178
 * Callers:
 *     ?GetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800C1B10 (-GetValue@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@.c)
 *     ?HandleNotification@DisplayDPIOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z @ 0x1800C2A20 (-HandleNotification@DisplayDPIOverride@DataModel@SystemSettings@@UEAAXW4NotifyType@@@Z.c)
 *     ?get_IsEnabled@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800CBCF0 (-get_IsEnabled@DisplayDPIOverride@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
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
 *     ?RemoveAll@?$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardCompareHelper@USCALINGSLIDERITEM@@@@V?$CSimpleArrayStandardMergeHelper@USCALINGSLIDERITEM@@@@@@QEAAXXZ @ 0x18008B044 (-RemoveAll@-$CTSimpleArray@USCALINGSLIDERITEM@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@USCALINGSLIDERITE.c)
 *     ?GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z @ 0x1800BFF80 (-GetDpiOverrideRange@CDisplayDataSingleton@@UEAAJPEAU_DPI_OVERRIDE_RANGE@@@Z.c)
 *     ?IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ @ 0x1800C42D0 (-IsWin8DPIScalingEnabled@CDisplayDataSingleton@@UEAA_NXZ.c)
 *     ?Lock@DisplayDataSingletonBase@@QEAA?AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@XZ @ 0x1800C46B8 (-Lock@DisplayDataSingletonBase@@QEAA-AVSyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@X.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardCompareHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@V?$CSimpleArrayStandardMergeHelper@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@SystemSettings@@@@@@QEAAJ_K0@Z @ 0x18012C700 (-_EnsureCapacity@-$CTSimpleArray@PEAUSlowKeysDelayItem@CSlowKeysDwordRangeSetting@DataModel@Syst.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::DisplayDPIOverride::_Initialize(
        SystemSettings::DataModel::DisplayDPIOverride *this,
        char a2)
{
  __int64 *v3; // r13
  _DWORD *v4; // rcx
  void *v5; // rax
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int64 v10; // r9
  int DpiOverrideRange; // eax
  int v12; // r15d
  int v13; // esi
  int v14; // r12d
  unsigned int *i; // rcx
  __int64 v16; // rdx
  _QWORD *v17; // rdx
  unsigned __int16 **v18; // r8
  int ResourceStringById; // eax
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rdx
  _RTL_CRITICAL_SECTION *v25; // [rsp+20h] [rbp-60h] BYREF
  unsigned int *v26; // [rsp+28h] [rbp-58h]
  __int64 v27; // [rsp+30h] [rbp-50h]
  __int64 v28; // [rsp+38h] [rbp-48h] BYREF
  int v29; // [rsp+40h] [rbp-40h]
  unsigned __int16 v30[4]; // [rsp+48h] [rbp-38h] BYREF
  __int64 v31; // [rsp+50h] [rbp-30h]
  __int64 v32; // [rsp+58h] [rbp-28h]
  unsigned __int16 *v33[4]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v35; // [rsp+C0h] [rbp+40h]
  struct IInspectable *v36; // [rsp+D0h] [rbp+50h] BYREF
  __int64 v37; // [rsp+D8h] [rbp+58h]

  v27 = -2LL;
  if ( *((_BYTE *)this + 265) && !a2 )
    return 0LL;
  DisplayDataSingletonBase::Lock((__int64)&g_DisplayDataSingleton, (__int64)&v25);
  v28 = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_BYTE *)this + 264) = CDisplayDataSingleton::IsWin8DPIScalingEnabled((CDisplayDataSingleton *)&g_DisplayDataSingleton);
  v3 = (__int64 *)((char *)this + 272);
  v4 = (_DWORD *)*((_QWORD *)this + 34);
  if ( v4 )
  {
    v9 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(v4);
    v7 = v9;
    if ( v9 < 0 )
    {
      v10 = (unsigned int)v9;
      v8 = 1630LL;
      goto LABEL_42;
    }
    goto LABEL_10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease((__int64 *)this + 34);
  *v3 = 0LL;
  v5 = operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>((__int64)v5);
    if ( v6 )
    {
      *v3 = v6;
LABEL_10:
      CTSimpleArray<SCALINGSLIDERITEM,4294967294,CTPolicyCoTaskMem<SCALINGSLIDERITEM>,CSimpleArrayStandardCompareHelper<SCALINGSLIDERITEM>,CSimpleArrayStandardMergeHelper<SCALINGSLIDERITEM>>::RemoveAll((__int64)this + 232);
      if ( !GetSystemMetrics(4096) )
      {
        DpiOverrideRange = CDisplayDataSingleton::GetDpiOverrideRange(
                             (CDisplayDataSingleton *)&g_DisplayDataSingleton,
                             (struct _DPI_OVERRIDE_RANGE *)&v28);
        v7 = DpiOverrideRange;
        if ( DpiOverrideRange < 0 )
        {
          v10 = (unsigned int)DpiOverrideRange;
          v8 = 1638LL;
          goto LABEL_42;
        }
        v12 = 0;
        v13 = v28;
        v14 = v29;
        if ( (int)v28 <= v29 )
        {
          for ( i = (unsigned int *)&DesktopScaleFactorsArray; ; i = v26 )
          {
            if ( v12 >= 12 )
              goto LABEL_44;
            v35 = *i;
            LODWORD(v37) = *i;
            HIDWORD(v37) = v13;
            if ( v13 == HIDWORD(v28) )
              *((_DWORD *)this + 57) = v12;
            ++v12;
            v26 = i + 1;
            v16 = *((_QWORD *)this + 30);
            if ( v16 == *((_QWORD *)this + 32) )
            {
              v7 = CTSimpleArray<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *,4294967294,CTPolicyCoTaskMem<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardCompareHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>,CSimpleArrayStandardMergeHelper<SystemSettings::DataModel::CSlowKeysDwordRangeSetting::SlowKeysDelayItem *>>::_EnsureCapacity(
                     (char *)this + 232,
                     v16 + 1);
              if ( v7 < 0 )
                break;
            }
            v17 = (_QWORD *)(*((_QWORD *)this + 29) + 8 * (*((_QWORD *)this + 30))++);
            if ( v17 )
              *v17 = v37;
            *(_QWORD *)v30 = 0LL;
            v31 = 0LL;
            v32 = 0LL;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
            v31 = -1LL;
            v32 = -1LL;
            if ( v13 )
            {
              ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                     (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Format",
                                     (STRSAFE_LPWSTR *)v30,
                                     v18);
              v7 = ResourceStringById;
              if ( ResourceStringById < 0 )
              {
                v22 = 1663LL;
                goto LABEL_38;
              }
            }
            else
            {
              ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                                     (SystemSettings::DataModel *)L"SystemSettings_Display_Scaling_Recommended_Format",
                                     (STRSAFE_LPWSTR *)v30,
                                     v18);
              v7 = ResourceStringById;
              if ( ResourceStringById < 0 )
              {
                v22 = 1659LL;
LABEL_38:
                wil::details::in1diag3::Return_HrPreRelease(
                  retaddr,
                  v22,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
                  (const char *)(unsigned int)ResourceStringById);
                goto LABEL_39;
              }
            }
            memset(v33, 0, 24);
            v20 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                    (__int64)v33,
                    *(const unsigned __int16 **)v30,
                    v35);
            v7 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                1667LL,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
                (const char *)(unsigned int)v20);
              goto LABEL_36;
            }
            v36 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            v21 = SystemSettings::DataModel::PropValueHelper::CreateString((const WCHAR *)v33[0], &v36);
            v7 = v21;
            if ( v21 < 0 )
            {
              v23 = 1670LL;
LABEL_34:
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                v23,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
                (const char *)(unsigned int)v21);
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
LABEL_36:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
LABEL_39:
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
              goto LABEL_43;
            }
            v21 = Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::InsertAtInternal(
                    *v3,
                    0,
                    (__int64)v36,
                    1);
            v7 = v21;
            if ( v21 < 0 )
            {
              v23 = 1671LL;
              goto LABEL_34;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v36);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v33);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v30);
            if ( ++v13 > v14 )
              goto LABEL_44;
          }
          v8 = 1655LL;
          goto LABEL_41;
        }
LABEL_44:
        if ( *((_BYTE *)this + 264) )
          *((_DWORD *)this + 57) = 0;
        *((_QWORD *)this + 27) = v28;
        *((_DWORD *)this + 56) = v14;
      }
      *((_BYTE *)this + 265) = 1;
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v25);
      return 0LL;
    }
  }
  v7 = -2147024882;
  v8 = 1625LL;
LABEL_41:
  v10 = (unsigned int)v7;
LABEL_42:
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    v8,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\display\\lib\\display.cpp",
    (const char *)v10);
LABEL_43:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v25);
  return (unsigned int)v7;
}
