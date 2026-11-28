/*
 * XREFs of ?GetUrlDestination@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAPEAG@Z @ 0x180075184
 * Callers:
 *     ?GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180075470 (-GetValue@CActivationDescription@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectab.c)
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CActivationStateSingleton::GetUrlDestination(
        SystemSettings::DataModel::CActivationStateSingleton *this,
        unsigned __int16 **a2)
{
  int *Value; // rbx
  PVOID *v5; // rcx
  unsigned int v6; // edx
  unsigned int v7; // esi
  unsigned __int16 *v8; // rax
  unsigned int v9; // edx
  __int64 v10; // rdi
  DWORD v12; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v14; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v12 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v12 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v14 = Value;
  if ( Value )
    ++*Value;
  v5 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
        &asc_180388EB0[479LL - v6],
        this);
    v5 = (PVOID *)WPP_GLOBAL_Control;
  }
  v7 = 0;
  v8 = (unsigned __int16 *)*((_QWORD *)this + 239);
  if ( v8 )
    *a2 = v8;
  else
    v7 = -2147467259;
  if ( v5 != &WPP_GLOBAL_Control && *((char *)v5 + 28) < 0 )
  {
    v9 = 5 * *Value;
    if ( v9 > 0x1E1 )
      v10 = 0LL;
    else
      v10 = 479LL - v9;
    WPP_SF_sqd(
      (TRACEHANDLE)v5[2],
      0x11u,
      &WPP_1cd06cd90cb53e1ef9b3a0dc446fdb33_Traceguids,
      &asc_180388EB0[v10],
      this,
      v7,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v12);
  return v7;
}
