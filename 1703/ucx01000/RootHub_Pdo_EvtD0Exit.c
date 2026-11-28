/*
 * XREFs of RootHub_Pdo_EvtD0Exit @ 0x1C0005BB0
 * Callers:
 *     <none>
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0012FA0 (StateMachineEngine_EventAdd.c)
 *     Template_ppz @ 0x1C0017CF8 (Template_ppz.c)
 *     UsbSleepStudy_DeviceD0Exit @ 0x1C001A52C (UsbSleepStudy_DeviceD0Exit.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall RootHub_Pdo_EvtD0Exit(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // rdi
  int v5; // r15d
  KIRQL v6; // dl
  bool v7; // bl

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C00200F0);
  v3 = *(_QWORD *)(v2 + 16);
  v4 = *(_QWORD *)(*(_QWORD *)(v2 + 8) + 200LL);
  StateMachineEngine_EventAdd(v3 + 464, 3957588080LL);
  KeWaitForSingleObject((PVOID)(v3 + 880), Executive, 0, 0, 0LL);
  *(_BYTE *)(v3 + 1092) = 0;
  v5 = *(_DWORD *)(*(_QWORD *)(v2 + 8) + 396LL);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 24));
  if ( !*(_BYTE *)(v4 + 64) )
    ++*(_WORD *)(v4 + 32);
  v7 = 0;
  if ( !v5 )
  {
    v7 = *(_WORD *)(v4 + 32) != *(_WORD *)(v4 + 34);
    *(_BYTE *)(v4 + 65) = 1;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 24), v6);
  if ( v7 )
  {
    if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
      Template_ppz(
        *(_QWORD *)(v2 + 8),
        &UCX_ETW_EVENT_UCX_ROOTHUB_INITIATING_WAKE,
        0LL,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 8) + 176LL) + 40LL),
        *(_QWORD *)(*(_QWORD *)(v2 + 8) + 8LL),
        0LL);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 688))(WdfDriverGlobals, a1, 0LL);
  }
  if ( *(_QWORD *)(*(_QWORD *)(v3 + 304) + 400LL) )
    UsbSleepStudy_DeviceD0Exit();
  return 0LL;
}
