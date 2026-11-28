/*
 * XREFs of RootHub_EvtCleanupCallback @ 0x1C0003BB0
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppz @ 0x1C0016E54 (Template_ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A0D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtCleanupCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  KIRQL v3; // al

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C001E140);
  v2 = *(_QWORD *)(v1 + 176);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    Template_ppz(
      LODWORD(WPP_MAIN_CB.Queue.ListEntry.Flink),
      &UCX_ETW_EVENT_UCX_ROOTHUB_DELETE,
      0LL,
      *(_QWORD *)(v2 + 40),
      *(_QWORD *)(v1 + 8),
      0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 400));
  *(_QWORD *)(v2 + 256) = 0LL;
  --*(_DWORD *)(v2 + 408);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 400), v3);
}
