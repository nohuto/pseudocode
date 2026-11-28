/*
 * XREFs of ?CreateInstance@COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@SAJAEAU_OptionalFeaturesNotificationItem@23@PEAPEAV123@@Z @ 0x1801C0B08
 * Callers:
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801BFD9C (-AddOptionalFeatureToCollection@COptionalFeaturesCollectionSetting@DataModel@SystemSettings@@AEA.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C0080 (-AddOptionalFeatureToCollection@COptionalFeaturesHistoryCollectionSetting@DataModel@SystemSettin.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C0200 (-AddOptionalFeatureToCollection@COptionalFeaturesInstallableCollectionSetting@DataModel@SystemSe.c)
 *     ?AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSettings@@AEAAJAEAU_OptionalFeaturesNotificationItem@23@@Z @ 0x1801C04E4 (-AddOptionalFeatureToCollection@COptionalFeaturesProgressCollectionSetting@DataModel@SystemSetti.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180012E68 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18002EF64 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BDAD8 (--0COptionalFeaturesIndividualFeatureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C42F8 (-InternalRelease@-$ComPtr@VCOptionalFeaturesUninstall@DataModel@SystemSettings@@@WRL@Microsoft@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::CreateInstance(
        size_t **a1,
        struct SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting **a2)
{
  int *Value; // rax
  int *p_TlsValue; // rsi
  unsigned int v6; // ecx
  __int64 v7; // rcx
  SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v8; // rdi
  SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v9; // rax
  int v10; // r15d
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // eax
  unsigned int v15; // edx
  __int64 v16; // r14
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v19; // [rsp+78h] [rbp+10h] BYREF
  SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *v20; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v19 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v19 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_43771345e88987f566ae860d9588563f_Traceguids,
      &asc_180326F40[v7]);
  }
  *a2 = 0LL;
  v8 = 0LL;
  v20 = 0LL;
  v9 = (SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting *)operator new(
                                                                                 0x1D0uLL,
                                                                                 (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 )
  {
    v8 = SystemSettings::DataModel::COptionalFeaturesIndividualFeatureSetting::COptionalFeaturesIndividualFeatureSetting(v9);
    v20 = v8;
  }
  v10 = 0;
  if ( v8 )
  {
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 224,
            a1[5],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 639LL;
LABEL_28:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v13,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\optionalfeatures\\optionalfeatures.cpp",
        (const char *)(unsigned int)v11);
      goto LABEL_38;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 248,
            a1[1],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 640LL;
      goto LABEL_28;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 344,
            a1[2],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 641LL;
      goto LABEL_28;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 320,
            a1[3],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 642LL;
      goto LABEL_28;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 272,
            a1[6],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 643LL;
      goto LABEL_28;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 368,
            a1[8],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 644LL;
      goto LABEL_28;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 296,
            a1[7],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 645LL;
      goto LABEL_28;
    }
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 424,
            a1[4],
            0xFFFFFFFFFFFFFFFFuLL);
    v12 = v11;
    if ( v11 < 0 )
    {
      v13 = 646LL;
      goto LABEL_28;
    }
    v14 = *((_DWORD *)a1 + 1);
    v20 = 0LL;
    *((_DWORD *)v8 + 104) = v14;
    *((_DWORD *)v8 + 105) = *((_DWORD *)a1 + 18);
    *a2 = v8;
  }
  else
  {
    v10 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v15 = 5 * *p_TlsValue;
    if ( v15 > 0x1E1 )
      v16 = 0LL;
    else
      v16 = 479LL - v15;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x24u,
      &WPP_43771345e88987f566ae860d9588563f_Traceguids,
      &asc_180326F40[v16],
      v10);
  }
  v12 = v10;
LABEL_38:
  Microsoft::WRL::ComPtr<SystemSettings::DataModel::COptionalFeaturesUninstall>::InternalRelease(&v20);
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v19);
  return v12;
}
