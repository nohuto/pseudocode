/*
 * XREFs of ?OnSingletonDeinit@CMouseCursorHelper@DataModel@SystemSettings@@MEAAXXZ @ 0x180065910
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 */

void __fastcall SystemSettings::DataModel::CMouseCursorHelper::OnSingletonDeinit(
        SystemSettings::DataModel::CMouseCursorHelper *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v4; // ecx
  unsigned int v5; // edx
  DWORD v6; // [rsp+50h] [rbp+8h] BYREF
  int TlsValue; // [rsp+58h] [rbp+10h] BYREF

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v6 = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    v6 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *p_TlsValue;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xCu,
        &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
        &asc_180388280[479LL - v4],
        this);
  }
  *((_QWORD *)this + 21) = 0LL;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xDu,
        &WPP_ccdf0d8679683528efab2b92545694a6_Traceguids,
        &asc_180388280[479LL - v5],
        this);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v6);
}
