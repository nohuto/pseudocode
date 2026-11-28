/*
 * XREFs of ?RefreshConfiguration@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJXZ @ 0x180227214
 * Callers:
 *     ??0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180226028 (--0MultiTaskingAeroSnap@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802260B8 (--0MultiTaskingJointResize@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ @ 0x180226154 (--0MultiTaskingSnapAssist@MultiTasking@SystemSettings@@QEAA@XZ.c)
 *     ??0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ @ 0x1802261F0 (--0MultiTaskingSnapFill@MultiTasking@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::RefreshConfiguration(
        SystemSettings::MultiTasking::AeroSnapSingleton *this)
{
  int *Value; // rax
  int *p_TlsValue; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // esi
  unsigned int v5; // edx
  __int64 v6; // rdi
  int v8; // [rsp+28h] [rbp-30h]
  SystemSettings::MultiTasking::AeroSnapSingleton *v9; // [rsp+60h] [rbp+8h] BYREF
  int TlsValue; // [rsp+68h] [rbp+10h] BYREF

  v9 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v9) = -1;
  p_TlsValue = Value;
  if ( !Value )
  {
    TlsValue = 0;
    p_TlsValue = &TlsValue;
    LODWORD(v9) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  ++*p_TlsValue;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *p_TlsValue;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_6036fd08de423275db34229473da82cf_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        &SystemSettings::MultiTasking::g_AeroSnapSingleton);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xAu,
        &WPP_6036fd08de423275db34229473da82cf_Traceguids,
        &asc_1803BC370[479LL - v3],
        &SystemSettings::MultiTasking::g_AeroSnapSingleton);
  }
  v4 = (*(__int64 (__fastcall **)(__int64 *))(SystemSettings::MultiTasking::g_AeroSnapSingleton + 8))(&SystemSettings::MultiTasking::g_AeroSnapSingleton);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *p_TlsValue;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xBu,
      &WPP_6036fd08de423275db34229473da82cf_Traceguids,
      &asc_1803BC370[v6],
      &SystemSettings::MultiTasking::g_AeroSnapSingleton,
      v8);
  }
  --*p_TlsValue;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v9);
  return v4;
}
