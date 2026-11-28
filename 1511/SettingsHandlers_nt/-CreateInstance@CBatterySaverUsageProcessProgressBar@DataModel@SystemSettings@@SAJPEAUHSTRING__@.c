/*
 * XREFs of ?CreateInstance@CBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@SAJPEAUHSTRING__@@W4BatteryUsageCategory@23@PEAPEAV123@@Z @ 0x180051A10
 * Callers:
 *     ?GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800586C0 (-GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_K@Z @ 0x18000D6C0 (--2@YAPEAX_K@Z.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ??$Make@VCBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@@12@XZ @ 0x18004C76C (--$Make@VCBatterySaverUsageProcessProgressBar@DataModel@SystemSettings@@@Details@WRL@Microsoft@@.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  int *Value; // rbx
  unsigned int v6; // ecx
  __int64 v7; // rcx
  unsigned int v8; // esi
  unsigned int v9; // edx
  __int64 v10; // rdi
  _QWORD *v11; // rax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  unsigned int v14; // ecx
  __int64 v15; // rdi
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  int TlsValue; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+40h] [rbp-20h]
  int *v20; // [rsp+48h] [rbp-18h]
  _QWORD *v21; // [rsp+50h] [rbp-10h]
  DWORD v22; // [rsp+98h] [rbp+38h] BYREF

  v19 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v20 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x125u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v7]);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar>(&v17);
  if ( v17 )
  {
    v11 = operator new(0x18uLL);
    v12 = v11;
    v21 = v11;
    if ( v11 )
    {
      *(_DWORD *)v11 = 2;
      v11[1] = SystemSettings::DataModel::CBatterySaverUsageProcessProgressBar::CreateInstance;
      *((_DWORD *)v11 + 4) = 4;
    }
    else
    {
      v12 = 0LL;
    }
    *(_QWORD *)(v17 + 64) = v12;
    *(_QWORD *)(v17 + 216) = a1;
    *(_DWORD *)(v17 + 224) = 1;
    v13 = v17;
    v17 = 0LL;
    *a3 = v13;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        295,
        (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
        (unsigned int)&asc_180291010[v15],
        0);
    }
    v8 = 0;
  }
  else
  {
    v8 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v9 = 5 * *Value;
      if ( v9 > 0x1E1 )
        v10 = 0LL;
      else
        v10 = 479LL - v9;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        294,
        (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
        (unsigned int)&asc_180291010[v10],
        14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return v8;
}
