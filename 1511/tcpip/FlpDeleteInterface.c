/*
 * XREFs of FlpDeleteInterface @ 0x1C009CA6C
 * Callers:
 *     FlUnbindAdapter @ 0x1C0098FD0 (FlUnbindAdapter.c)
 *     FlpDeleteStaleIsolationConfiguration @ 0x1C00B8B44 (FlpDeleteStaleIsolationConfiguration.c)
 *     FlpDisableIsolationConfiguration @ 0x1C0179F98 (FlpDisableIsolationConfiguration.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpDestroyClientInterface @ 0x1C009BDF0 (FlpDestroyClientInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

void __fastcall FlpDeleteInterface(PRTL_DYNAMIC_HASH_TABLE_ENTRY Entry)
{
  ULONG_PTR Signature; // rbx
  __int64 v3; // rdi
  _QWORD v4[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-28h] BYREF

  Signature = Entry[1].Signature;
  v3 = *(_QWORD *)(Signature + 32);
  ExWaitForRundownProtectionReleaseCacheAware((PEX_RUNDOWN_REF_CACHE_AWARE)Entry[1].Linkage.Blink);
  RtlAcquireWriteLock(Signature + 40, &LockHandle);
  RtlRemoveEntryHashTable((PRTL_DYNAMIC_HASH_TABLE)(Signature + 152), Entry, 0LL);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v4[0] = FlDeleteSubInterfaceComplete;
  v4[1] = Entry[3].Linkage.Blink;
  (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL) + 40LL))(v4);
  v5[0] = FlDeleteInterfaceComplete;
  v5[1] = Entry[3].Linkage.Flink;
  if ( (*(unsigned int (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(v3 + 304) + 8LL) + 16LL))(v5) != 259
    && _InterlockedExchangeAdd((volatile signed __int32 *)&Entry[1], 0xFFFFFFFF) == 1 )
  {
    FlpDestroyClientInterface(Entry);
  }
}
