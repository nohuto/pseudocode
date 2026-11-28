/*
 * XREFs of ?GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800586C0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x180009A70 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@EPEAPEAV123@@Z @ 0x180050308 (-CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@.c)
 *     ?CreateInstance@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@EPEAPEAV123@@Z @ 0x180050768 (-CreateInstance@CBatterySaverAppExemptionControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@EPE.c)
 *     ?CreateInstance@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180051130 (-CreateInstance@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23.c)
 *     ?CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x1800511F4 (-CreateInstance@CBatterySaverUsageHardwareBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@.c)
 *     ?CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1800514F0 (-CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEAPEAV123@@Z.c)
 *     ?CreateInstance@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x18005171C (-CreateInstance@CBatterySaverUsageProcessBreakdown@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W.c)
 *     ?CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x180051A10 (-CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEAUHSTRING__@.c)
 *     ??$As@UISettingItem@DataModel@SystemSettings@@@?$ComPtr@VCSlideshowFolder@Personalization@SystemSettings@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800A8448 (--$As@UISettingItem@DataModel@SystemSettings@@@-$ComPtr@VCSlideshowFolder@Personalization@System.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase::GetSetting(
        SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase *this,
        SystemSettings::DataModel *a2,
        struct SystemSettings::DataModel::ISettingItem **a3)
{
  int *Value; // rsi
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ecx
  int Instance; // ebx
  const unsigned __int16 *v10; // r8
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r8
  const unsigned __int16 *v13; // r8
  const unsigned __int16 *v14; // r8
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // r8
  const unsigned __int16 *v17; // r8
  __int64 v18; // rdx
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // r8
  struct SystemSettings::DataModel::ISettingItem *v21; // rax
  unsigned int v22; // edx
  __int64 v23; // r15
  int v25; // [rsp+28h] [rbp-28h]
  struct SystemSettings::DataModel::CBatterySaverUsageInfoText *v26; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v28; // [rsp+40h] [rbp-10h]
  int *v29; // [rsp+48h] [rbp-8h]
  DWORD v30; // [rsp+A0h] [rbp+50h] BYREF
  struct SystemSettings::DataModel::ISettingItem *v31; // [rsp+A8h] [rbp+58h] BYREF

  v28 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v30 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v30 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x136u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x136u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v8],
        this);
  }
  *a3 = 0LL;
  Instance = -2147024809;
  v31 = 0LL;
  if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285580, v7) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageInfoText::CreateInstance(&v26);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CBatterySaverUsageInfoText *, GUID *, __int64 *))v26)(
                   v26,
                   &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                   (__int64 *)&v31);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285430, v10) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CreateInstance(
                 *((_QWORD *)this + 4),
                 0,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
      Instance = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v26,
                   &v31);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802853C0, v11) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CreateInstance(
                 *((_QWORD *)this + 4),
                 1,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
      Instance = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v26,
                   &v31);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802854A0, v12) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CreateInstance(
                 *((_QWORD *)this + 4),
                 2,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
      Instance = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v26,
                   &v31);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285510, v13) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageHardwareBreakdown::CreateInstance(
                 *((_QWORD *)this + 4),
                 2,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
      Instance = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v26,
                   &v31);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802855E0, v14) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown::CreateInstance(
                 *((_QWORD *)this + 4),
                 5,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
      Instance = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v26,
                   &v31);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285660, v15) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageProcessBreakdown::CreateInstance(
                 *((_QWORD *)this + 4),
                 4,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
      Instance = Microsoft::WRL::ComPtr<SystemSettings::Personalization::CSlideshowFolder>::As<SystemSettings::DataModel::ISettingItem>(
                   &v26,
                   &v31);
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802856E0, v16) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::CreateInstance(
                 *((_QWORD *)this + 4),
                 v18,
                 (__int64 *)&v26);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CBatterySaverUsageInfoText *, GUID *, __int64 *))v26)(
                   v26,
                   &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                   (__int64 *)&v31);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_1802852E0, v17) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverUsageDataDuration::CreateInstance(0LL, &v26);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CBatterySaverUsageInfoText *, GUID *, __int64 *))v26)(
                   v26,
                   &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                   (__int64 *)&v31);
    }
  }
  else if ( SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285110, v19) )
  {
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::CreateInstance(
                 *((HSTRING *)this + 5),
                 *((_BYTE *)this + 48),
                 &v26);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CBatterySaverUsageInfoText *, GUID *, __int64 *))v26)(
                   v26,
                   &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                   (__int64 *)&v31);
    }
  }
  else
  {
    if ( !SystemSettings::DataModel::IsHstringEqual(a2, (const WCHAR *)&stru_180285180, v20) )
      goto LABEL_55;
    v26 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
    Instance = SystemSettings::DataModel::CBatterySaverAppExemptionControl::CreateInstance(
                 *((HSTRING *)this + 5),
                 *((_BYTE *)this + 48),
                 &v26);
    if ( Instance >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      Instance = (**(__int64 (__fastcall ***)(struct SystemSettings::DataModel::CBatterySaverUsageInfoText *, GUID *, __int64 *))v26)(
                   v26,
                   &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
                   (__int64 *)&v31);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  if ( Instance >= 0 )
  {
    v21 = v31;
    v31 = 0LL;
    *a3 = v21;
  }
LABEL_55:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v25 = Instance;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x137u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v23],
      this,
      v25,
      v26);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v30);
  return (unsigned int)Instance;
}
