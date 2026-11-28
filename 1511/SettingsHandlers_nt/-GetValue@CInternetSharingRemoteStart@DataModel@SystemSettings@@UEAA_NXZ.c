/*
 * XREFs of ?GetValue@CInternetSharingRemoteStart@DataModel@SystemSettings@@UEAA_NXZ @ 0x180072DF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall SystemSettings::DataModel::CInternetSharingRemoteStart::GetValue(
        SystemSettings::DataModel::CInternetSharingRemoteStart *this)
{
  int *Value; // rbx
  PVOID *v3; // rcx
  unsigned int v4; // edx
  char v5; // al
  bool v6; // si
  unsigned int v7; // edx
  __int64 v8; // rdi
  DWORD v10; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v12; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v10 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v10 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v12 = Value;
  if ( Value )
    ++*Value;
  v3 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xC1u,
        &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
        &asc_1802FB8C0[479LL - v4],
        this);
    v3 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( BYTE4(qword_1803A14DC) )
    v5 = *((_BYTE *)this + 216);
  else
    v5 = HIBYTE(word_1803A14EC);
  v6 = v5 != 0;
  if ( v3 != &WPP_GLOBAL_Control && *((char *)v3 + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      v8 = 0LL;
    else
      v8 = 479LL - v7;
    WPP_SF_sqd(
      (TRACEHANDLE)v3[2],
      0xC2u,
      &WPP_98f5a5eefab2e135d6a9979616a23fc3_Traceguids,
      &asc_1802FB8C0[v8],
      this,
      v6,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v10);
  return v6;
}
