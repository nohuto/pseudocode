/*
 * XREFs of ?CreateInstance@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@SAJPEAUHSTRING__@@EPEAPEAV123@@Z @ 0x180050308
 * Callers:
 *     ?GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800586C0 (-GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ??$Make@VCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@@12@XZ @ 0x18004BB84 (--$Make@VCBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@@Details@WRL@Microsoft@@Y.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::CreateInstance(
        HSTRING a1,
        char a2,
        struct SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl **a3)
{
  int *Value; // rbx
  unsigned int v7; // ecx
  __int64 v8; // rcx
  unsigned int v9; // esi
  unsigned int v10; // edx
  __int64 v11; // rdi
  struct SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *v12; // rax
  unsigned int v13; // ecx
  __int64 v14; // rdi
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  int *v19; // [rsp+48h] [rbp-8h]
  DWORD v20; // [rsp+88h] [rbp+38h] BYREF

  v18 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v20 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v20 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1BCu,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v8]);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl>(&v16);
  if ( v16 )
  {
    *(_BYTE *)(v16 + 224) = a2;
    *(_QWORD *)(v16 + 216) = a1;
    v12 = (struct SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *)v16;
    v16 = 0LL;
    *a3 = v12;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v13 = 5 * *Value;
      if ( v13 > 0x1E1 )
        v14 = 0LL;
      else
        v14 = 479LL - v13;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        446,
        (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
        (unsigned int)&asc_180291010[v14],
        0);
    }
    v9 = 0;
  }
  else
  {
    v9 = -2147024882;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = 5 * *Value;
      if ( v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479LL - v10;
      WPP_SF_sD(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        445,
        (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
        (unsigned int)&asc_180291010[v11],
        14);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return v9;
}
