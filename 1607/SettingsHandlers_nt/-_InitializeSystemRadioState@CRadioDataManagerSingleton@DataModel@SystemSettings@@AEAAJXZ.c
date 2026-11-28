/*
 * XREFs of ?_InitializeSystemRadioState@CRadioDataManagerSingleton@DataModel@SystemSettings@@AEAAJXZ @ 0x1801D5B1C
 * Callers:
 *     ?OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ @ 0x1801D45A0 (-OnSingletonInit@CRadioDataManagerSingleton@DataModel@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioDataManagerSingleton::_InitializeSystemRadioState(
        SystemSettings::DataModel::CRadioDataManagerSingleton *this)
{
  int *Value; // rbx
  unsigned int v3; // ecx
  unsigned int v4; // ebp
  unsigned int v5; // edx
  __int64 v6; // rdi
  int v8; // [rsp+28h] [rbp-50h]
  DWORD v9; // [rsp+80h] [rbp+8h] BYREF
  char v10; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v12; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x44u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x44u,
        &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
        &asc_1803B4300[479LL - v3],
        this);
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, char *))(**((_QWORD **)this + 23) + 40LL))(
         *((_QWORD *)this + 23),
         (char *)this + 204,
         (char *)this + 208,
         &v10);
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      v6 = 0LL;
    else
      v6 = 479LL - v5;
    v8 = v4;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x45u,
      &WPP_ed513345307e37785b3ebfc28d4f935e_Traceguids,
      &asc_1803B4300[v6],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
  return v4;
}
