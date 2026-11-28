/*
 * XREFs of IppCommitSetAllInterfaceUnprivilegedParameters @ 0x1C0158F08
 * Callers:
 *     IpSetAllInterfaceUnprivilegedParameters @ 0x1C0158AF0 (IpSetAllInterfaceUnprivilegedParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppDereferenceInterface @ 0x1C0020FE4 (IppDereferenceInterface.c)
 *     IppStartRouterDiscovery @ 0x1C00AE06C (IppStartRouterDiscovery.c)
 */

__int64 __fastcall IppCommitSetAllInterfaceUnprivilegedParameters(__int64 a1)
{
  _BYTE *v1; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *(_BYTE **)(a1 + 56);
  RtlAcquireWriteLock((__int64)(v1 + 384), &LockHandle);
  if ( *(_DWORD *)(a1 + 48) == 5 && (v1[401] & 8) != 0 )
    IppStartRouterDiscovery((__int64)v1);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IppDereferenceInterface(v1);
  *(_QWORD *)(a1 + 56) = 0LL;
  return 0LL;
}
