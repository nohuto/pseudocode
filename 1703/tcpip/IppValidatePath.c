/*
 * XREFs of IppValidatePath @ 0x1C0163B08
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     IpNlpGetNextHopFromPath @ 0x1C0073EB0 (IpNlpGetNextHopFromPath.c)
 *     IppTerminatePathOffloadComplete @ 0x1C016CC4C (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C00519D8 (IppValidatePathUnderLock.c)
 */

void __fastcall IppValidatePath(__int64 a1)
{
  __int64 v2; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 20LL) != *(_DWORD *)(a1 + 24) )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock((__int64 *)a1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
