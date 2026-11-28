/*
 * XREFs of IppValidatePath @ 0x1C0161470
 * Callers:
 *     IpNlpGetNextHopFromPath @ 0x1C0016F60 (IpNlpGetNextHopFromPath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     IppTerminatePathOffloadComplete @ 0x1C0167F10 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     IppValidatePathUnderLock @ 0x1C005D1D8 (IppValidatePathUnderLock.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 */

void __fastcall IppValidatePath(_DWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)a1 + 8LL);
  if ( *(_DWORD *)(*(_QWORD *)v2 + 20LL) != a1[6] )
  {
    RtlAcquireScalableWriteLock(*(_QWORD *)v2 + 768LL, &LockHandle);
    IppValidatePathUnderLock((__int64)a1, v3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
