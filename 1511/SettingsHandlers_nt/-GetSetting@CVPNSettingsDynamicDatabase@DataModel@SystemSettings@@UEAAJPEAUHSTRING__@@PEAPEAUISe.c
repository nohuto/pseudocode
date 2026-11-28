/*
 * XREFs of ?GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800AA1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x1800230C0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002762C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A8448 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 *     ?CreateInstance@CConnectionEditVPNSetting@DataModel@SystemSettings@@SAJPEAUVPNAdvPageInfo@@PEAPEAV123@@Z @ 0x1800A9418 (-CreateInstance@CConnectionEditVPNSetting@DataModel@SystemSettings@@SAJPEAUVPNAdvPageInfo@@PEAPE.c)
 *     ?CreateInstance@CVPNProperties@DataModel@SystemSettings@@SAJPEAUVPNAdvPageInfo@@PEAPEAV123@@Z @ 0x1800A95AC (-CreateInstance@CVPNProperties@DataModel@SystemSettings@@SAJPEAUVPNAdvPageInfo@@PEAPEAV123@@Z.c)
 *     ?CreateInstance@CVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800A9740 (-CreateInstance@CVPNProxyAutomaticConfigScript@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CVPNProxyAutomaticDetection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800A97D0 (-CreateInstance@CVPNProxyAutomaticDetection@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CVPNProxyDescription@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800A985C (-CreateInstance@CVPNProxyDescription@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CVPNProxyManualProxyAddress@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z @ 0x1800A9A14 (-CreateInstance@CVPNProxyManualProxyAddress@DataModel@SystemSettings@@SAJPEBGPEAPEAV123@@Z.c)
 *     ?CreateInstance@CVPNSharingSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEAPEAV123@@Z @ 0x1800A9C64 (-CreateInstance@CVPNSharingSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEAPEAV123@@Z.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall SystemSettings::DataModel::CVPNSettingsDynamicDatabase::GetSetting(
        SystemSettings::DataModel::CVPNSettingsDynamicDatabase *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  int ResourceStringById; // ebx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  unsigned __int16 **v14; // r8
  const unsigned __int16 *v15; // r8
  unsigned __int16 **v16; // r8
  const unsigned __int16 *v17; // r8
  const unsigned __int16 *v18; // r8
  struct SystemSettings::DataModel::ISettingItem *v19; // rax
  unsigned int v20; // edx
  __int64 v21; // r15
  int v23; // [rsp+28h] [rbp-48h]
  struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *v24; // [rsp+30h] [rbp-40h] BYREF
  int TlsValue; // [rsp+38h] [rbp-38h] BYREF
  __int64 v26; // [rsp+40h] [rbp-30h]
  int *v27; // [rsp+48h] [rbp-28h]
  unsigned __int16 *v28; // [rsp+50h] [rbp-20h] BYREF
  __int64 v29; // [rsp+58h] [rbp-18h]
  __int64 v30; // [rsp+60h] [rbp-10h]
  DWORD v31; // [rsp+C0h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v32; // [rsp+C8h] [rbp+58h] BYREF

  v26 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v31 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v31 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v27 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x31u,
        &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
        &asc_180301820[479LL - v8],
        this);
  }
  *a3 = 0LL;
  ResourceStringById = -2147024809;
  v32 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180301440, v7) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ResourceStringById = SystemSettings::DataModel::CVPNSharingSetting::CreateInstance(
                           (const struct _GUID *)(*((_QWORD *)this + 16) + 3508LL),
                           &v24);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                             (__int64 *)&v32);
    }
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180301550, v10) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ResourceStringById = SystemSettings::DataModel::CVPNProperties::CreateInstance(
                           (SystemSettings::DataModel::CVPNSettingsDynamicDatabase *)((char *)this + 32),
                           &v24);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                             (__int64 *)&v32);
    }
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, L"SystemSettings_Connections_VPNEdit", v11) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ResourceStringById = SystemSettings::DataModel::CConnectionEditVPNSetting::CreateInstance(
                           (SystemSettings::DataModel::CVPNSettingsDynamicDatabase *)((char *)this + 32),
                           &v24);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                             (__int64 *)&v32);
    }
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180301500, v12) )
  {
    v24 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)&stru_180301500,
                           &v28,
                           v14);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      ResourceStringById = SystemSettings::DataModel::CVPNProxyDescription::CreateInstance((size_t *)v28, &v24);
      if ( ResourceStringById >= 0 )
        ResourceStringById = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                               &v24,
                               (__int64 *)&v32);
    }
LABEL_31:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    goto LABEL_43;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180301630, v13) )
  {
    v24 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v28);
    v29 = -1LL;
    v30 = -1LL;
    ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                           (SystemSettings::DataModel *)L"SystemSettings_Proxy_AutomaticConfigDescriptionDescription",
                           &v28,
                           v16);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
      ResourceStringById = SystemSettings::DataModel::CVPNProxyDescription::CreateInstance((size_t *)v28, &v24);
      if ( ResourceStringById >= 0 )
        ResourceStringById = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                               &v24,
                               (__int64 *)&v32);
    }
    goto LABEL_31;
  }
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180301700, v15) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ResourceStringById = SystemSettings::DataModel::CVPNProxyAutomaticDetection::CreateInstance(
                           *((size_t **)this + 7),
                           &v24);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                             (__int64 *)&v32);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803016A0, v17) )
  {
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ResourceStringById = SystemSettings::DataModel::CVPNProxyAutomaticConfigScript::CreateInstance(
                           *((size_t **)this + 7),
                           &v24);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                             (__int64 *)&v32);
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1803017C0, v18) )
      goto LABEL_45;
    v24 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
    ResourceStringById = SystemSettings::DataModel::CVPNProxyManualProxyAddress::CreateInstance(
                           *((size_t **)this + 7),
                           &v24);
    if ( ResourceStringById >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
      ResourceStringById = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CVPNProxyAutomaticConfigScript *, GUID *, __int64 *))v24)(
                             v24,
                             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                             (__int64 *)&v32);
    }
  }
LABEL_43:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
  if ( ResourceStringById >= 0 )
  {
    v19 = v32;
    v32 = 0LL;
    *a3 = v19;
  }
LABEL_45:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    v23 = ResourceStringById;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x32u,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_180301820[v21],
      this,
      v23,
      v24);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v32);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v31);
  return (unsigned int)ResourceStringById;
}
