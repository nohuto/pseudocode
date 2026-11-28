/*
 * XREFs of ?GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18005916C
 * Callers:
 *     ?_GetCurrentSelection@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F614 (-_GetCurrentSelection@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?GetInitResult@?$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAJXZ @ 0x18001AC8C (-GetInitResult@-$CSingletonHelper@W4BatteryUsageCategory@DataModel@SystemSettings@@@DataModel@Sy.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetUsageDuration(
        SystemSettings::DataModel::CBatterySaverUsageDataSingleton *this,
        unsigned int *a2)
{
  _RTL_CRITICAL_SECTION *v3; // rcx
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton **Value; // rbx
  unsigned int v5; // ecx
  int InitResult; // esi
  _QWORD *v7; // r10
  __int64 v8; // rax
  __int64 v9; // rdi
  USHORT v10; // dx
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
        0x13u,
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
        0x13u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v5],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton);
  }
  InitResult = SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BatteryUsageCategory>::GetInitResult(v3);
  if ( InitResult >= 0 )
  {
    *a2 = dword_1803A1174;
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v11 = 5 * *(_DWORD *)Value;
      if ( v11 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479LL - v11;
      v10 = 21;
      goto LABEL_23;
    }
  }
  else
  {
    v7 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v8 = (unsigned int)(5 * *(_DWORD *)Value);
      if ( (unsigned int)v8 > 0x1E1 )
        v9 = 0LL;
      else
        v9 = 479 - v8;
      v10 = 20;
LABEL_23:
      v13 = InitResult;
      WPP_SF_sqd(
        v7[2],
        v10,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v9],
        &SystemSettings::DataModel::g_CBatterySaverUsageDataSingleton,
        v13,
        -2LL);
    }
  }
  if ( Value )
    --*(_DWORD *)Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)InitResult;
}
