/*
 * XREFs of ?CreateInstance@CBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@SAJPEAUHSTRING__@@0EPEAPEAV123@@Z @ 0x1800505B0
 * Callers:
 *     ?GetProperty@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800570A0 (-GetProperty@CBatterySaverBackgroundApp@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 *     ?GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180057850 (-GetProperty@CBatterySaverUsageAppDetails@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUI.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     ??$Make@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@12@XZ @ 0x18004BC78 (--$Make@VCBatterySaverAppDetailsDynamicDatabase@DataModel@SystemSettings@@@Details@WRL@Microsoft.c)
 *     WPP_SF_sD @ 0x18009E7F8 (WPP_SF_sD_ea_18009E7F8.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase::CreateInstance(
        HSTRING a1,
        HSTRING a2,
        char a3,
        struct SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase **a4)
{
  int *Value; // rbx
  unsigned int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned int v12; // esi
  unsigned int v13; // edx
  __int64 v14; // rdi
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  int TlsValue; // [rsp+38h] [rbp-40h] BYREF
  __int64 v18; // [rsp+40h] [rbp-38h]
  int *v19; // [rsp+48h] [rbp-30h]
  DWORD v20; // [rsp+98h] [rbp+20h] BYREF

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
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x134u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v10]);
  }
  *a4 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase>(&v16);
  v11 = v16;
  if ( v16 )
  {
    v12 = 0;
    *(_QWORD *)(v16 + 32) = a1;
    *(_QWORD *)(v11 + 40) = a2;
    *(_BYTE *)(v11 + 48) = a3;
    v16 = 0LL;
    *a4 = (struct SystemSettings::DataModel::CBatterySaverAppDetailsDynamicDatabase *)v11;
  }
  else
  {
    v12 = -2147024882;
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = 5 * *Value;
    if ( v13 > 0x1E1 )
      v14 = 0LL;
    else
      v14 = 479LL - v13;
    WPP_SF_sD(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      309,
      (unsigned int)&WPP_95e865135f627e6752d259c054a63079_Traceguids,
      (unsigned int)&asc_180291010[v14],
      v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v20);
  return v12;
}
