/*
 * XREFs of ?IsSharingDisabledByGp@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA_NXZ @ 0x180074D98
 * Callers:
 *     ?get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078C90 (-get_IsEnabled@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsSetByGroupPolicy@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180078D00 (-get_IsSetByGroupPolicy@CInternetSharingEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA?AW4ErrorType@123@XZ @ 0x1800721B8 (-ErrorState@CInternetSharingSingleton@DataModel@SystemSettings@@QEAA-AW4ErrorType@123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CInternetSharingSingleton::IsSharingDisabledByGp(
        SystemSettings::DataModel::CInternetSharingSingleton *this)
{
  SystemSettings::DataModel::CInternetSharingSingleton **Value; // rbx
  unsigned int v2; // ecx
  bool v3; // si
  unsigned int v4; // ecx
  __int64 v5; // rdi
  BOOL v7; // [rsp+28h] [rbp-40h]
  SystemSettings::DataModel::CInternetSharingSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v9; // [rsp+78h] [rbp+10h] BYREF
  SystemSettings::DataModel::CInternetSharingSingleton **v10; // [rsp+80h] [rbp+18h]

  TlsValue = this;
  Value = (SystemSettings::DataModel::CInternetSharingSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v10 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v2 = 5 * *(_DWORD *)Value;
    if ( v2 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_InternetSharingSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Fu,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v2],
        &SystemSettings::DataModel::g_InternetSharingSingleton);
  }
  v3 = (unsigned int)SystemSettings::DataModel::CInternetSharingSingleton::ErrorState((__int64)&SystemSettings::DataModel::g_InternetSharingSingleton) == 8;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *(_DWORD *)Value;
    if ( v4 > 0x1E1 )
      v5 = 0LL;
    else
      v5 = 479LL - v4;
    v7 = v3;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x20u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v5],
      &SystemSettings::DataModel::g_InternetSharingSingleton,
      v7,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return v3;
}
