/*
 * XREFs of ?SetValue@CBatterySaverBrightnessDimmingControl@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005E5B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl::SetValue(
        SystemSettings::DataModel::CBatterySaverBrightnessDimmingControl *this,
        char a2)
{
  int *Value; // rsi
  unsigned int v5; // ecx
  signed int v6; // ebx
  signed int ActiveScheme; // eax
  GUID *v8; // rdx
  signed int v9; // eax
  _QWORD *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  const char *v13; // r9
  USHORT v14; // dx
  DWORD v15; // eax
  signed int v16; // r14d
  unsigned int v17; // edx
  __int64 v18; // rdi
  signed int active; // r14d
  unsigned int v20; // edx
  __int64 v21; // rdi
  unsigned int v22; // edx
  __int64 v23; // rdi
  unsigned int v24; // edx
  __int64 v25; // rdi
  GUID *ActivePolicyGuid; // [rsp+30h] [rbp-20h] BYREF
  int TlsValue; // [rsp+38h] [rbp-18h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  int *v30; // [rsp+48h] [rbp-8h]
  DWORD DcValueIndex; // [rsp+90h] [rbp+40h] BYREF
  DWORD v32; // [rsp+98h] [rbp+48h] BYREF

  v29 = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v32 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v32 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v30 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1AAu,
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
        0x1AAu,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v5],
        this);
  }
  v6 = 0;
  ActivePolicyGuid = 0LL;
  DcValueIndex = 0;
  ActiveScheme = PowerGetActiveScheme(0LL, &ActivePolicyGuid);
  if ( ActiveScheme )
  {
    if ( ActiveScheme > 0 )
    {
      v6 = (unsigned __int16)ActiveScheme | 0x80070000;
      goto LABEL_53;
    }
LABEL_51:
    v6 = ActiveScheme;
LABEL_53:
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v24 = 5 * *Value;
      if ( v24 > 0x1E1 )
        v25 = 0LL;
      else
        v25 = 479LL - v24;
      v13 = &asc_180291010[v25];
      v14 = 427;
      goto LABEL_59;
    }
    goto LABEL_60;
  }
  v8 = ActivePolicyGuid;
  if ( !ActivePolicyGuid )
    goto LABEL_51;
  if ( a2 )
  {
    v9 = PowerReadDCDefaultIndex(
           0LL,
           ActivePolicyGuid,
           &GUID_ENERGY_SAVER_SUBGROUP,
           &GUID_ENERGY_SAVER_BRIGHTNESS,
           &DcValueIndex);
    v6 = v9;
    if ( v9 > 0 )
      v6 = (unsigned __int16)v9 | 0x80070000;
    if ( v6 < 0 )
    {
      LocalFree(ActivePolicyGuid);
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v11 = 5 * *Value;
        if ( v11 > 0x1E1 )
          v12 = 0LL;
        else
          v12 = 479LL - v11;
        v13 = &asc_180291010[v12];
        v14 = 428;
LABEL_59:
        WPP_SF_sqd(v10[2], v14, &WPP_95e865135f627e6752d259c054a63079_Traceguids, v13, this, v6);
        goto LABEL_60;
      }
      goto LABEL_60;
    }
    v8 = ActivePolicyGuid;
    v15 = DcValueIndex;
  }
  else
  {
    v15 = 100;
    DcValueIndex = 100;
  }
  v16 = PowerWriteDCValueIndex(0LL, v8, &GUID_ENERGY_SAVER_SUBGROUP, &GUID_ENERGY_SAVER_BRIGHTNESS, v15);
  if ( v16 )
  {
    LocalFree(ActivePolicyGuid);
    if ( v16 > 0 )
      v6 = (unsigned __int16)v16 | 0x80070000;
    else
      v6 = v16;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_60;
    v17 = 5 * *Value;
    if ( v17 > 0x1E1 )
      v18 = 0LL;
    else
      v18 = 479LL - v17;
    v13 = &asc_180291010[v18];
    v14 = 429;
    goto LABEL_59;
  }
  active = PowerSetActiveScheme(0LL, ActivePolicyGuid);
  if ( active )
  {
    LocalFree(ActivePolicyGuid);
    if ( active > 0 )
      v6 = (unsigned __int16)active | 0x80070000;
    else
      v6 = active;
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control || *((char *)WPP_GLOBAL_Control + 28) >= 0 )
      goto LABEL_60;
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      v21 = 0LL;
    else
      v21 = 479LL - v20;
    v13 = &asc_180291010[v21];
    v14 = 430;
    goto LABEL_59;
  }
  LocalFree(ActivePolicyGuid);
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v22 = 5 * *Value;
    if ( v22 > 0x1E1 )
      v23 = 0LL;
    else
      v23 = 479LL - v22;
    v13 = &asc_180291010[v23];
    v14 = 431;
    goto LABEL_59;
  }
LABEL_60:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v32);
  return (unsigned int)v6;
}
