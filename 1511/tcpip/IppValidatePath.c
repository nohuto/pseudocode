/*
 * XREFs of IppValidatePath @ 0x1C0156A70
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IpNlpGetNextHopFromPath @ 0x1C00783E0 (IpNlpGetNextHopFromPath.c)
 *     IppTerminatePathOffloadComplete @ 0x1C015C2D0 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C0028A24 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppValidatePath(__int64 a1)
{
  __int64 v2; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 4LL) != *(_DWORD *)(a1 + 24) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock((__int64 *)a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
