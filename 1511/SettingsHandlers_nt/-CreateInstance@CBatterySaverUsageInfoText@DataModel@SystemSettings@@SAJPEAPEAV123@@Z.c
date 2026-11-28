/*
 * XREFs of ?CreateInstance@CBatterySaverUsageInfoText@DataModel@SystemSettings@@SAJPEAPEAV123@@Z @ 0x1800514F0
 * Callers:
 *     ?GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800586C0 (-GetSetting@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ??$Make@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@12@XZ @ 0x18004C5D0 (--$Make@VCNarratorAdditionalInfoText@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageInfoText::CreateInstance(
        struct SystemSettings::DataModel::CBatterySaverUsageInfoText **a1)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  __int64 v4; // rcx
  struct SystemSettings::DataModel::CBatterySaverUsageInfoText *v5; // rax
  unsigned int v6; // esi
  unsigned int v7; // edx
  __int64 v8; // rdi
  DWORD v10; // [rsp+78h] [rbp+10h] BYREF
  SystemSettings::DataModel::CDisplayStringSetting *v11; // [rsp+80h] [rbp+18h] BYREF
  int TlsValue; // [rsp+88h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      v4 = 0LL;
    else
      v4 = 479LL - v3;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xE3u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v4]);
  }
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CNarratorAdditionalInfoText>(&v11);
  v5 = v11;
  if ( v11 )
  {
    v6 = 0;
    v11 = 0LL;
    *a1 = v5;
  }
  else
  {
    v6 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      228,
      (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
      (unsigned int)&asc_180291010[v8],
      v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v6;
}
