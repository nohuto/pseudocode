/*
 * XREFs of EQoSDeletePolicyOwner @ 0x1C0152054
 * Callers:
 *     EQoSpDeleteNetPolicyBlock @ 0x1C00BDB80 (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x1C00C1C30 (UQoSAttachClient.c)
 *     EQoSDispatchIoctl @ 0x1C01513BC (EQoSDispatchIoctl.c)
 *     UQoSCleanupClient @ 0x1C01547F0 (UQoSCleanupClient.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C01F20E8 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  RtlAcquireWriteLock((__int64)&EQoSPolicyOwnerCacheListLock, &LockHandle);
  if ( !*((_DWORD *)P + 4) )
  {
    v2 = (_QWORD *)*P;
    v3 = (PVOID *)P[1];
    if ( *(_QWORD **)(*P + 8LL) != P || *v3 != P )
      __fastfail(3u);
    *v3 = v2;
    v2[1] = v3;
    ExFreePoolWithTag(P, 0x774F5145u);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
}
