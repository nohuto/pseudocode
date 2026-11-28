/*
 * XREFs of IppGarbageCollectLoopbackAddressSet @ 0x1C0164CD0
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B2860 (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C0165098 (IppRemoveLocalEphemeralAddressUnderLock.c)
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // rax
  __int64 v3; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[32]; // [rsp+38h] [rbp-30h] BYREF

  v1 = a1 + 1664;
  RtlAcquireWriteLockAtDpcLevel(a1 + 1664, &LockHandle);
  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((_QWORD *)(v1 + 16), (__int64)v5);
    if ( !v2 )
      break;
    IppRemoveLocalEphemeralAddressUnderLock(v2 - 72, v3);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
