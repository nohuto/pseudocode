/*
 * XREFs of ?GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x180090C2C
 * Callers:
 *     ??0CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180089490 (--0CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008952C (--0CConnectionNetworkProfileCollectionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008971C (--0CConnectionNetworkProfileItemSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008995C (--0CConnectionNetworkProfilesPageErrorSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_s @ 0x180027E9C (WPP_SF_s.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?IsRegKeyPresent@CFakeRegistryProfileHelper@DataModel@SystemSettings@@SA_NXZ @ 0x180094E48 (-IsRegKeyPresent@CFakeRegistryProfileHelper@DataModel@SystemSettings@@SA_NXZ.c)
 *     ?_TestSigningEnabled@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@KA_NXZ @ 0x18009AD88 (-_TestSigningEnabled@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@KA_NXZ.c)
 */

// Hidden C++ exception states: #wind=2
struct SystemSettings::DataModel::CNetworkProfileHelperSingleton *SystemSettings::DataModel::CNetworkProfileHelperSingleton::GetNetworkProfileHelper(
        void)
{
  int *Value; // rbx
  unsigned int v1; // ecx
  __int64 v2; // rcx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  __int64 v5; // rdx
  void *v6; // rdi
  unsigned int v7; // edx
  __int64 v8; // rdx
  unsigned int v9; // edx
  DWORD v11; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v13; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v11 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v11 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v13 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v1 = 5 * *Value;
    if ( v1 > 0x1E1 )
      v2 = 0LL;
    else
      v2 = 479LL - v1;
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
      &asc_1802FF710[v2]);
  }
  if ( SystemSettings::DataModel::CNetworkProfileHelperSingleton::_TestSigningEnabled()
    && SystemSettings::DataModel::CFakeRegistryProfileHelper::IsRegKeyPresent() )
  {
    v3 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v4 = 5 * (*Value + 1);
      if ( v4 > 0x1E1 )
        v5 = 0LL;
      else
        v5 = 479LL - v4;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xBu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[v5]);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    v6 = &SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CFakeRegistryProfileHelper>::s_SingletonInstance;
  }
  else
  {
    v3 = (PVOID *)WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      v7 = 5 * (*Value + 1);
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[v8]);
      v3 = (PVOID *)WPP_GLOBAL_Control;
    }
    v6 = &SystemSettings::DataModel::CNetworkProfileHelperSingletonBase<SystemSettings::DataModel::CWifiProfileHelper>::s_SingletonInstance;
  }
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0xDu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v6);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v3[2],
        0xDu,
        &WPP_013542478ffb6bb9b5950de9a7534481_Traceguids,
        &asc_1802FF710[479LL - v9],
        v6);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v11);
  return (struct SystemSettings::DataModel::CNetworkProfileHelperSingleton *)v6;
}
