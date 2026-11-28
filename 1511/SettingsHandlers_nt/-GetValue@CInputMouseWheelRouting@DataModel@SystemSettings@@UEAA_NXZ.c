/*
 * XREFs of ?GetValue@CInputMouseWheelRouting@DataModel@SystemSettings@@UEAA_NXZ @ 0x180189550
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

unsigned __int8 __fastcall SystemSettings::DataModel::CInputMouseWheelRouting::GetValue(
        SystemSettings::DataModel::CInputMouseWheelRouting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned __int8 v4; // si
  unsigned int v5; // ecx
  unsigned int v6; // edx
  __int64 v7; // rdi
  int v9; // [rsp+28h] [rbp-30h]
  DWORD v10; // [rsp+68h] [rbp+10h] BYREF
  int pvParam; // [rsp+70h] [rbp+18h] BYREF
  int TlsValue; // [rsp+78h] [rbp+20h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v4 = 1;
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x20u,
        &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
        &asc_18031FE70[479LL - v5],
        this);
  }
  if ( !SystemParametersInfoW(0x201Cu, 0, &pvParam, 0) || pvParam != 2 )
    v4 = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *p_TlsValue;
    if ( v6 > 0x1E1 )
      v7 = 0LL;
    else
      v7 = 479LL - v6;
    v9 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x21u,
      &WPP_12673a5cb0134be1ae458f066632f7a5_Traceguids,
      &asc_18031FE70[v7],
      this,
      v9);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v4;
}
