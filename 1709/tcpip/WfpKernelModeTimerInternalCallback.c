/*
 * XREFs of WfpKernelModeTimerInternalCallback @ 0x1C0164E40
 * Callers:
 *     <none>
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WfpSysTimerQueuePassiveCallback @ 0x1C0165164 (WfpSysTimerQueuePassiveCallback.c)
 */

void __fastcall WfpKernelModeTimerInternalCallback(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 v5; // rdi
  int v6; // esi
  struct _LOCK_STATE_EX v7; // [rsp+38h] [rbp+10h] BYREF

  v5 = *((_QWORD *)DeferredContext + 20);
  _InterlockedIncrement((volatile signed __int32 *)(v5 + 196));
  if ( !*(_DWORD *)(v5 + 200) )
  {
    WfpAcquireFastWriteLock(*((PNDIS_RW_LOCK_EX **)DeferredContext + 19), &v7);
    v6 = *((_DWORD *)DeferredContext + 36);
    if ( v6 != 2 )
      *((_DWORD *)DeferredContext + 36) = 3;
    WfpReleaseFastWriteLock(*((PNDIS_RW_LOCK_EX **)DeferredContext + 19), &v7);
    if ( v6 != 2 && (KeGetCurrentIrql() < 2u || WfpSysTimerQueuePassiveCallback(DeferredContext)) )
      (*((void (__fastcall **)(PVOID, _QWORD))DeferredContext + 16))(DeferredContext, *((_QWORD *)DeferredContext + 17));
  }
  _InterlockedDecrement((volatile signed __int32 *)(v5 + 196));
}
