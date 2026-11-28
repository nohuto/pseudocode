/*
 * XREFs of RootHub_PortChanged @ 0x1C0003F80
 * Callers:
 *     _UcxRootHubPortChanged @ 0x1C0004240 (_UcxRootHubPortChanged.c)
 *     ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1 @ 0x1C0012E90 (ControllerResetStateEntryFunc_RhPdoInDx_SimulatePortChanged1.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_q @ 0x1C000158C (WPP_RECORDER_SF_q.c)
 *     StateMachineEngine_EventAdd @ 0x1C0012300 (StateMachineEngine_EventAdd.c)
 *     Template_ppz @ 0x1C0016E54 (Template_ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_PortChanged(__int64 a1)
{
  __int64 v2; // rdi
  KIRQL v3; // al
  __int64 v4; // rdx
  KIRQL v5; // r15
  __int64 v6; // rbp
  char v7; // bl
  __int64 v8; // rcx
  KIRQL v9; // bl
  __int64 v10; // rbx
  int v11; // esi
  KIRQL v12; // al
  KSPIN_LOCK *v13; // rcx
  __int64 v14; // rbx
  int v15; // esi
  KIRQL v16; // al
  KSPIN_LOCK *v17; // rcx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_q(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      5u,
      3u,
      0x2Au,
      (__int64)&WPP_4ee752f76acd3e48dd8fa212ea4ff719_Traceguids,
      a1);
  v2 = *(_QWORD *)(a1 + 200);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 24));
  v4 = *(_QWORD *)(v2 + 72);
  ++*(_WORD *)(v2 + 32);
  v5 = v3;
  v6 = 0LL;
  if ( v4 && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2048))(WdfDriverGlobals) >= 0 )
  {
    v6 = *(_QWORD *)(v2 + 72);
    *(_WORD *)(v2 + 34) = *(_WORD *)(v2 + 32);
    *(_QWORD *)(v2 + 72) = 0LL;
  }
  v7 = *(_BYTE *)(v2 + 65);
  if ( v7 )
    KeClearEvent((PRKEVENT)(v2 + 40));
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 24), v5);
  if ( v7 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 4) != 0 )
      Template_ppz(
        v8,
        &UCX_ETW_EVENT_UCX_ROOTHUB_INITIATING_WAKE,
        0LL,
        *(_QWORD *)(*(_QWORD *)(a1 + 176) + 40LL),
        *(_QWORD *)(a1 + 8),
        0LL);
    v9 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01015 + 688))(
      WdfDriverGlobals,
      *(_QWORD *)(a1 + 352),
      0LL);
    KeLowerIrql(v9);
    KeSetEvent((PRKEVENT)(v2 + 40), 0, 0);
  }
  if ( v6 )
  {
    v10 = *(_QWORD *)(a1 + 176);
    _InterlockedAdd((volatile signed __int32 *)(v10 + 908), 1u);
    if ( *(_BYTE *)(v10 + 912) )
    {
      v11 = *(_DWORD *)(v10 + 904);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 908), 0xFFFFFFFF) == 1 )
      {
        v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v10 + 896));
        v13 = (KSPIN_LOCK *)(v10 + 896);
        if ( *(_BYTE *)(v10 + 913) || v11 != *(_DWORD *)(v10 + 904) )
        {
          KeReleaseSpinLock(v13, v12);
        }
        else
        {
          *(_BYTE *)(v10 + 913) = 1;
          KeReleaseSpinLock(v13, v12);
          StateMachineEngine_EventAdd(v10 + 416, 3957588017LL);
        }
      }
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        3u,
        0x2Bu,
        (__int64)&WPP_4ee752f76acd3e48dd8fa212ea4ff719_Traceguids);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2104))(
        WdfDriverGlobals,
        v6,
        3221225486LL);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, __int64))(a1 + 88))(*(_QWORD *)(a1 + 8), v6);
      v14 = *(_QWORD *)(a1 + 176);
      v15 = *(_DWORD *)(v14 + 904);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 908), 0xFFFFFFFF) == 1 )
      {
        v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v14 + 896));
        v17 = (KSPIN_LOCK *)(v14 + 896);
        if ( *(_BYTE *)(v14 + 913) || v15 != *(_DWORD *)(v14 + 904) )
        {
          KeReleaseSpinLock(v17, v16);
        }
        else
        {
          *(_BYTE *)(v14 + 913) = 1;
          KeReleaseSpinLock(v17, v16);
          StateMachineEngine_EventAdd(v14 + 416, 3957588017LL);
        }
      }
    }
  }
}
