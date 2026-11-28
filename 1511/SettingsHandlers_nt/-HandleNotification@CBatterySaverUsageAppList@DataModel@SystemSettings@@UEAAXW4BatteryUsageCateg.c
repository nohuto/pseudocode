/*
 * XREFs of ?HandleNotification@CBatterySaverUsageAppList@DataModel@SystemSettings@@UEAAXW4BatteryUsageCategory@23@@Z @ 0x18005AA20
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800058F0 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_RemoveAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180060F74 (-_RemoveAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x1800616C4 (-_UpdateAppSetting@CBatterySaverUsageAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CBatterySaverUsageAppList::HandleNotification(__int64 a1, int a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  int updated; // ebp
  int v8; // r8d
  _QWORD *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rdi
  USHORT v12; // dx
  __int64 v13; // rax
  unsigned int v14; // edx
  __int64 v15; // rdi
  int v16; // [rsp+28h] [rbp-50h]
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
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16Cu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        a1 - 200);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16Cu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v6],
        a1 - 200);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  updated = 0;
  if ( a2 != 7 )
    goto LABEL_28;
  v8 = SystemSettings::DataModel::CBatterySaverUsageAppList::_RemoveAppSetting((SystemSettings::DataModel::CBatterySaverUsageAppList *)(a1 - 200));
  if ( v8 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v10 = (unsigned int)(5 * *Value);
      if ( (unsigned int)v10 > 0x1E1 )
        v11 = 0LL;
      else
        v11 = 479 - v10;
      v12 = 365;
      v16 = v8;
LABEL_19:
      WPP_SF_sqd(v9[2], v12, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v11], a1 - 200, v16, -2LL);
      goto LABEL_34;
    }
    goto LABEL_34;
  }
  updated = SystemSettings::DataModel::CBatterySaverUsageAppList::_UpdateAppSetting((SystemSettings::DataModel::CBatterySaverUsageAppList *)(a1 - 200));
  if ( updated >= 0 )
  {
    SystemSettings::DataModel::CSettingBase::OnValueChanged((RTL_SRWLOCK *)(a1 - 200), (const WCHAR *)&stru_1802F83B0);
    v5 = (PVOID *)WPP_GLOBAL_Control;
LABEL_28:
    if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
    {
      v14 = 5 * *Value;
      if ( v14 > 0x1E1 )
        v15 = 0LL;
      else
        v15 = 479LL - v14;
      WPP_SF_sqd(
        (TRACEHANDLE)v5[2],
        0x16Fu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v15],
        a1 - 200,
        updated,
        -2LL);
    }
    goto LABEL_34;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v13 = (unsigned int)(5 * *Value);
    if ( (unsigned int)v13 > 0x1E1 )
      v11 = 0LL;
    else
      v11 = 479 - v13;
    v12 = 366;
    v16 = updated;
    goto LABEL_19;
  }
LABEL_34:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v17);
}
