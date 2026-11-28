/*
 * XREFs of IppValidatePath @ 0x1C016C3F8
 * Callers:
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IpNlpGetNextHopFromPath @ 0x1C0083320 (IpNlpGetNextHopFromPath.c)
 *     WfpAleAuthorizeConnect @ 0x1C0087A84 (WfpAleAuthorizeConnect.c)
 *     IppTerminatePathOffloadComplete @ 0x1C01782A8 (IppTerminatePathOffloadComplete.c)
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     IppValidatePathUnderLock @ 0x1C016C444 (IppValidatePathUnderLock.c)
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
    IppValidatePathUnderLock(a1, v3);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
