/*
 * XREFs of RootHub_EvtCleanupCallback @ 0x1C0003D60
 * Callers:
 *     <none>
 * Callees:
 *     Template_ppz @ 0x1C0017CF8 (Template_ppz.c)
 *     _guard_dispatch_icall_nop @ 0x1C001B090 (_guard_dispatch_icall_nop.c)
 */

void __fastcall RootHub_EvtCleanupCallback(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdi
  KIRQL v3; // al

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0020208);
  v2 = *(_QWORD *)(v1 + 176);
  if ( ((__int64)WPP_MAIN_CB.Queue.ListEntry.Flink & 2) != 0 )
    Template_ppz(
      LODWORD(WPP_MAIN_CB.Queue.ListEntry.Flink),
      &UCX_ETW_EVENT_UCX_ROOTHUB_DELETE,
      0LL,
      *(_QWORD *)(v2 + 40),
      *(_QWORD *)(v1 + 8),
      0LL);
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 448));
  *(_QWORD *)(v2 + 304) = 0LL;
  --*(_DWORD *)(v2 + 456);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 448), v3);
}
