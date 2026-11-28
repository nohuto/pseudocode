/*
 * XREFs of ?SetValue@CBatterySaverAppBGCapabilityControl@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x18005E230
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@H@Z @ 0x18005D454 (-SetAppBGState@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@QEAAJPEAUHSTRING__@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl::SetValue(
        SystemSettings::DataModel::CBatterySaverAppBGCapabilityControl *this,
        unsigned __int8 a2)
{
  int *Value; // rbx
  TRACEHANDLE *v5; // rcx
  unsigned int v6; // edx
  int v7; // esi
  __int64 v8; // rax
  __int64 v9; // rdi
  USHORT v10; // dx
  TRACEHANDLE v11; // rcx
  unsigned int v12; // edx
  int v14; // [rsp+28h] [rbp-40h]
  DWORD v15; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1C4u,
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
        0x1C4u,
        &WPP_95e865135f627e6752d259c054a63079_Traceguids,
        &asc_180291010[479LL - v6],
        this);
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  if ( !*((_BYTE *)this + 224) )
  {
    v7 = SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetAppBGState(
           (SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *)v5,
           *((HSTRING *)this + 27),
           a2);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
      {
        v8 = (unsigned int)(5 * *Value);
        if ( (unsigned int)v8 > 0x1E1 )
          v9 = 0LL;
        else
          v9 = 479 - v8;
        v10 = 453;
        v11 = *((_QWORD *)WPP_GLOBAL_Control + 2);
LABEL_26:
        v14 = v7;
        WPP_SF_sqd(v11, v10, &WPP_95e865135f627e6752d259c054a63079_Traceguids, &asc_180291010[v9], this, v14, -2LL);
        goto LABEL_27;
      }
      goto LABEL_27;
    }
    v5 = (TRACEHANDLE *)WPP_GLOBAL_Control;
  }
  if ( v5 != (TRACEHANDLE *)&WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v12 = 5 * *Value;
    if ( v12 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v12;
    v10 = 454;
    v11 = v5[2];
    goto LABEL_26;
  }
LABEL_27:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return (unsigned int)v7;
}
