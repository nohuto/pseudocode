/*
 * XREFs of ?DoGenericAsyncWork@CPCSystemRenamePC@DataModel@SystemSettings@@UEAAXXZ @ 0x1801C9FC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180092854 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     WPP_SF_D @ 0x1800AD1FC (WPP_SF_D.c)
 *     ?ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x1801CB4CC (-ValidatePCRenamePending@CDomainAndPCRenameSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall SystemSettings::DataModel::CPCSystemRenamePC::DoGenericAsyncWork(
        SystemSettings::DataModel::CPCSystemRenamePC *this)
{
  int *Value; // rbx
  const unsigned __int16 *v3; // r8
  unsigned int v4; // ecx
  SystemSettings::DataModel::CDomainAndPCRenameSingleton *v5; // rcx
  int v6; // eax
  PVOID *v7; // rcx
  unsigned int v8; // edx
  DWORD v9; // [rsp+70h] [rbp+8h] BYREF
  int TlsValue; // [rsp+78h] [rbp+10h] BYREF
  int *v11; // [rsp+80h] [rbp+18h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v9 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v9 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v11 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0xFu,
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
        0xFu,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v4],
        this);
  }
  SystemSettings::DataModel::ExecuteAdminFlowWait(
    *((SystemSettings::DataModel **)this + 33),
    (const WCHAR *)&stru_1803B2AF0,
    v3);
  *((_QWORD *)this + 33) = 0LL;
  v6 = SystemSettings::DataModel::CDomainAndPCRenameSingleton::ValidatePCRenamePending(v5);
  if ( v6 >= 0 )
    goto LABEL_14;
  v7 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    goto LABEL_20;
  if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x10u, &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids, v6);
LABEL_14:
    v7 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( v7 != &WPP_GLOBAL_Control && *((char *)v7 + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0x11u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        (TRACEHANDLE)v7[2],
        0x11u,
        &WPP_ebc8326098dd3a7e8a4b46049cc3f42e_Traceguids,
        &asc_1803B2CA0[479LL - v8],
        this);
  }
LABEL_20:
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v9);
}
