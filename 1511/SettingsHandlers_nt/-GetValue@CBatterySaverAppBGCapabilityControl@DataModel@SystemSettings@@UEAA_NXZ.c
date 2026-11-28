/*
 * XREFs of ?GetValue@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAA_NXZ @ 0x180059320
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@PEAH@Z @ 0x180052E64 (-GetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int8 __fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::GetValue(
        SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *this)
{
  int *Value; // rbx
  unsigned __int8 v3; // si
  PVOID *v4; // rcx
  unsigned int v5; // edx
  unsigned int v6; // edx
  __int64 v7; // rdi
  unsigned int v8; // edx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+28h] [rbp-40h]
  int v13; // [rsp+70h] [rbp+8h] BYREF
  DWORD v14; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v16; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v14 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v14 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v16 = Value;
  v3 = 1;
  if ( Value )
    ++*Value;
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1C1u,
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
        0x1C1u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v5],
        this);
    v4 = (PVOID *)WPP_GLOBAL_Control;
  }
  v13 = 0;
  if ( *((_BYTE *)this + 224) )
    goto LABEL_21;
  if ( (int)SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBGState(
              (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)&SystemSettings::DataModel::g_CBatterySaverBGCapabilitySingleton,
              *((HSTRING *)this + 27),
              &v13) < 0 )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
    {
      v6 = 5 * *Value;
      if ( v6 > 0x1E1 )
        v7 = 0LL;
      else
        v7 = 479LL - v6;
      v11 = 0;
      WPP_SF_sqd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1C2u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[v7],
        this,
        v11,
        -2LL);
    }
    v3 = 0;
    goto LABEL_28;
  }
  v4 = (PVOID *)WPP_GLOBAL_Control;
  if ( !v13 )
LABEL_21:
    v3 = 0;
  if ( v4 != &WPP_GLOBAL_Control && *((char *)v4 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v12 = v3;
    WPP_SF_sqd(
      (TRACEHANDLE)v4[2],
      0x1C3u,
      &WPP_95e865135f627e6752d259c054a63079_Traceguids,
      &asc_180291010[v9],
      this,
      v12,
      -2LL);
  }
LABEL_28:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v14);
  return v3;
}
