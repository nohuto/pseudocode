/*
 * XREFs of ?UpdateQuery@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005F2F8
 * Callers:
 *     ?SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z @ 0x18005DF28 (-SetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJK@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18001AC8C (-GetInitResult@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z @ 0x18005C644 (-QueryData@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@AEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::UpdateQuery(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton **Value; // rbx
  unsigned int v5; // ecx
  int InitResult; // esi
  unsigned int v7; // edx
  __int64 v8; // rdi
  USHORT v9; // dx
  TRACEHANDLE v10; // rcx
  unsigned int v11; // ecx
  int v13; // [rsp+28h] [rbp-40h]
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *TlsValue; // [rsp+70h] [rbp+8h] BYREF
  DWORD v15; // [rsp+80h] [rbp+18h] BYREF
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton **v16; // [rsp+88h] [rbp+20h]

  TlsValue = this;
  Value = (SystemSettings::DataModel::CBatterySaverUsageDataSingleton **)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    LODWORD(TlsValue) = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  if ( Value )
    ++*(_DWORD *)Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *(_DWORD *)Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v5],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(v3);
  if ( InitResult >= 0 )
  {
    InitResult = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::QueryData(
                   (SystemSettings::DataModel::CBatterySaverUsageDataSingleton *)&SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
                   a2);
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *(_DWORD *)Value;
      if ( v11 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v11;
      v9 = 28;
      v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
      goto LABEL_23;
    }
  }
  else if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *(_DWORD *)Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    v9 = 27;
    v10 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_23:
    v13 = InitResult;
    WPP_SF_sqd(
      v10,
      v9,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v8],
      &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
      v13,
      -2LL);
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)InitResult;
}
