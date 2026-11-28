/*
 * XREFs of IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C014EFE8
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C014EBD0 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppStartRouterDiscovery @ 0x1C008C110 (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  _BYTE *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE **)(a1 + 56);
  RtlAcquireWriteLock((__int64)(v1 + 376), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 5 && (v1[393] & 8) != 0 )
    IppStartRouterDiscovery((__int64)v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface(v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return 0LL;
}
