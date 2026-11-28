/*
 * XREFs of ?get_IsApplicable@CPCSystemGetPendingPCName@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801CBDB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqdl @ 0x180064F74 (WPP_SF_sqdl.c)
 *     ?_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ @ 0x1801CB55C (-_InitializeState@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CPCSystemGetPendingPCName::get_IsApplicable(
        SystemSettings::DataModel::CPCSystemGetPendingPCName *this,
        unsigned __int8 *a2)
{
  unsigned __int16 *v4; // rdx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v5; // rcx
  int *Value; // rbx
  unsigned int v7; // ecx
  unsigned int v8; // ecx
  __int64 v9; // rdi
  int v11; // [rsp+28h] [rbp-50h]
  int v12; // [rsp+30h] [rbp-48h]
  DWORD v13; // [rsp+88h] [rbp+10h] BYREF
  int TlsValue; // [rsp+90h] [rbp+18h] BYREF
  int *v15; // [rsp+98h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v15 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v7 = 5 * *Value;
    if ( v7 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v7],
        this);
  }
  SystemSettings::DataModel::CDomainAndPCRenameSingleton::_InitializeState(v5, v4);
  *a2 = unk_18045073B;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v12 = *a2;
    v11 = 0;
    WPP_SF_sqdl(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x15u,
      &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
      &asc_1803B2CA0[v9],
      this,
      v11,
      v12);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return 0LL;
}
