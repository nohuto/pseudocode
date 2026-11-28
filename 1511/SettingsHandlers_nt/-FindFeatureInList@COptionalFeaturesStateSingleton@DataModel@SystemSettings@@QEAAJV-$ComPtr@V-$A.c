/*
 * XREFs of ?FindFeatureInList@COptionalFeaturesStateSingleton@DataModel@SystemSettings@@QEAAJV?$ComPtr@V?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@PEBGPEAI@Z @ 0x1801C24E8
 * Callers:
 *     ?HandleNotification@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C3450 (-HandleNotification@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@UEAAXU_Optional.c)
 *     ?HandleNotification@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C3B40 (-HandleNotification@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@UEAA.c)
 *     ?HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C3F90 (-HandleNotification@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@UEAAXU_.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x18002AD80 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?InternalRelease@?$ComPtr@V?$AgileObservableVector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@@Internal@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C934 (-InternalRelease@-$ComPtr@V-$AgileObservableVector@PEAUIInspectable@@U-$DefaultEqualityPredicate.c)
 *     ?get_Size@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJPEAI@Z @ 0x18002FBC0 (-get_Size@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUIS.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesStateSingleton::FindFeatureInList(
        __int64 a1,
        __int64 *a2,
        wchar_t *a3,
        unsigned int *a4)
{
  _DWORD *Value; // rbx
  PVOID *v8; // rcx
  unsigned int v9; // edx
  int v10; // r15d
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  volatile signed __int32 *v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // r14
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v19; // [rsp+38h] [rbp-18h] BYREF
  _DWORD TlsValue[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  unsigned int v23; // [rsp+98h] [rbp+48h] BYREF
  wchar_t *SubStr; // [rsp+A0h] [rbp+50h]
  unsigned int *v25; // [rsp+A8h] [rbp+58h]

  v25 = a4;
  SubStr = a3;
  LODWORD(v18) = -1;
  Value = TlsGetValue(__g_tracingTlsSlot);
  if ( !Value )
  {
    TlsValue[0] = 0;
    Value = TlsValue;
    LODWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, TlsValue);
  }
  ++*Value;
  v8 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[479LL - v9],
        a1);
    v8 = (PVOID *)WPP_GLOBAL_Control;
  }
  *a4 = 0;
  v10 = -2147023728;
  v23 = 0;
  if ( !*a2 )
    goto LABEL_20;
  if ( (int)Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::get_Size(
              *a2,
              &v23) < 0
    || (v11 = 0, !v23) )
  {
LABEL_19:
    v8 = (PVOID *)WPP_GLOBAL_Control;
LABEL_20:
    if ( v8 != &WPP_GLOBAL_Control && *((char *)v8 + 28) < 0 )
    {
      v15 = 5 * *Value;
      if ( v15 > 0x1E1 )
        v16 = 0LL;
      else
        v16 = 479LL - v15;
      WPP_SF_sqd(
        (TRACEHANDLE)v8[2],
        0xCu,
        &WPP_43771345e88987f566ae860d9588563f_Traceguids,
        &asc_180326F40[v16],
        a1,
        v10,
        v18);
    }
    v13 = v10;
    goto LABEL_29;
  }
  while ( 1 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    v12 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
            *a2,
            v11,
            &v19);
    v13 = v12;
    if ( v12 < 0 )
      break;
    if ( v19 )
      v14 = v19 - 8;
    else
      v14 = 0LL;
    if ( v14 && wcsstr(*((const wchar_t **)v14 + 31), SubStr) )
    {
      v10 = 0;
      *v25 = v11;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      goto LABEL_19;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    if ( ++v11 >= v23 )
      goto LABEL_19;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    148LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\optionalfeatures.cpp",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
LABEL_29:
  --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::Internal::AgileObservableVector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>>>::InternalRelease(a2);
  return v13;
}
