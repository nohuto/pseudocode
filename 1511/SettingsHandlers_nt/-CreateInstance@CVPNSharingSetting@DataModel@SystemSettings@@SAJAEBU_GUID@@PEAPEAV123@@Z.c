/*
 * XREFs of ?CreateInstance@CVPNSharingSetting@DataModel@SystemSettings@@SAJAEBU_GUID@@PEAPEAV123@@Z @ 0x1800A9C64
 * Callers:
 *     ?GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800AA1E0 (-GetSetting@CVPNSettingsDynamicDatabase@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISe.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 *     ??$Make@VCVPNSharingSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCVPNSharingSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800A8A84 (--$Make@VCVPNSharingSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCVP.c)
 *     ?_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800AB564 (-_Init@CVPNSharingSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CVPNSharingSetting::CreateInstance(
        const struct _GUID *a1,
        struct SystemSettings::DataModel::CVPNSharingSetting **a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  __int64 v6; // rcx
  int v7; // edi
  struct SystemSettings::DataModel::CVPNSharingSetting *v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rsi
  DWORD v12; // [rsp+78h] [rbp+38h] BYREF
  SystemSettings::DataModel::CVPNSharingSetting *v13; // [rsp+80h] [rbp+40h] BYREF
  int TlsValue; // [rsp+88h] [rbp+48h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xCu,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_180301820[v6]);
  }
  *a2 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CVPNSharingSetting>((__int64 *)&v13);
  if ( v13 )
  {
    *(struct _GUID *)((char *)v13 + 216) = *a1;
    v7 = SystemSettings::DataModel::CVPNSharingSetting::_Init(v13);
    if ( v7 >= 0 )
    {
      v8 = v13;
      v13 = 0LL;
      *a2 = v8;
    }
  }
  else
  {
    v7 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xDu,
      &WPP_5a0d222ff18def848d88b0dd8d078861_Traceguids,
      &asc_180301820[v10],
      v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return (unsigned int)v7;
}
