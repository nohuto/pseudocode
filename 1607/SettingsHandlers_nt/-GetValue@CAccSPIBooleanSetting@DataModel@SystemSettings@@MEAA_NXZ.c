/*
 * XREFs of ?GetValue@CAccSPIBooleanSetting@DataModel@SystemSettings@@MEAA_NXZ @ 0x18006C130
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

unsigned __int8 __fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::GetValue(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned __int8 v4; // bp
  unsigned int v5; // ecx
  __int64 v6; // r14
  char v7; // di
  int v8; // eax
  unsigned int v9; // edx
  __int64 v10; // rsi
  DWORD v12; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v12 = __g_tracingTlsSlot;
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
        0xAu,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
        &asc_180388B60[479LL - v5],
        this);
  }
  v6 = *((_QWORD *)this + 10);
  v7 = *(_BYTE *)(v6 + 16);
  *((_DWORD *)this + 50) = *(_DWORD *)(v6 + 32);
  if ( SystemParametersInfoW(*(_DWORD *)(v6 + 24), *(_DWORD *)(v6 + 32), (char *)this + 200, 0) )
  {
    v8 = *((_DWORD *)this + 51);
    v7 = (v8 & *(_DWORD *)(v6 + 36)) != 0;
    if ( *(_BYTE *)(v6 + 40) )
    {
      if ( (v8 & *(_DWORD *)(v6 + 36)) == 0 )
        goto LABEL_14;
      v7 = 0;
    }
  }
  if ( !v7 )
    v4 = 0;
LABEL_14:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v9 = 5 * *p_TlsValue;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_5ce8d1d0959135ad8fdde026c1274ecc_Traceguids,
      &asc_180388B60[v10],
      this,
      v4);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v4;
}
