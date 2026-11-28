/*
 * XREFs of ?_GetCurrentSelection@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@AEAAJXZ @ 0x18005F614
 * Callers:
 *     ?GetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x1800599B0 (-GetValue@CBatterySaverUsageDataDuration@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z @ 0x18005916C (-GetUsageDuration@CBatterySaverUsageDataSingleton@DataModel@SystemSettings@@QEAAJPEAK@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverUsageDataDuration::_GetCurrentSelection(
        SystemSettings::DataModel::CBatterySaverUsageDataDuration *this)
{
  SystemSettings::DataModel::CBatterySaverUsageDataSingleton *v2; // rcx
  int *Value; // rbx
  unsigned int v4; // ecx
  int UsageDuration; // esi
  _QWORD *v6; // rcx
  unsigned int v7; // edx
  __int64 v8; // rdi
  USHORT v9; // dx
  unsigned __int64 v10; // rax
  _DWORD *v11; // rcx
  unsigned int v12; // edx
  unsigned int v13; // edx
  int v15; // [rsp+28h] [rbp-50h]
  unsigned int v16; // [rsp+80h] [rbp+8h] BYREF
  DWORD v17; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v19; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v17 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v17 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v19 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFEu,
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
        0xFEu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v4],
        this);
  }
  v16 = 0;
  *((_QWORD *)this + 34) = 0LL;
  UsageDuration = SystemSettings::DataModel::CBatterySaverUsageDataSingleton::GetUsageDuration(v2, &v16);
  if ( UsageDuration >= 0 )
  {
    v10 = 0LL;
    v11 = &unk_1802F8CD8;
    while ( *v11 != v16 )
    {
      ++v10;
      v11 += 4;
      if ( v10 >= 3 )
        goto LABEL_22;
    }
    *((_QWORD *)this + 34) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::_sc_rgridpDurationValues
                           + 2 * v10;
LABEL_22:
    if ( *((_QWORD *)this + 34) )
    {
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v13 = 5 * *Value;
        if ( v13 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v13;
        v9 = 257;
        goto LABEL_35;
      }
    }
    else
    {
      UsageDuration = -2147467259;
      v6 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v12 = 5 * *Value;
        if ( v12 > 0x1E1 )
          v8 = 0LL;
        else
          v8 = 479LL - v12;
        v9 = 256;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v6 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v7 = 5 * *Value;
      if ( v7 > 0x1E1 )
        v8 = 0LL;
      else
        v8 = 479LL - v7;
      v9 = 255;
LABEL_35:
      v15 = UsageDuration;
      WPP_SF_sqd(v6[2], v9, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v8], this, v15, -2LL);
    }
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
  return (unsigned int)UsageDuration;
}
