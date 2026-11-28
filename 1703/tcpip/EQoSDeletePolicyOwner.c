/*
 * XREFs of EQoSDeletePolicyOwner @ 0x1C0152010
 * Callers:
 *     EQoSDispatchIoctl @ 0x1C01508F8 (EQoSDispatchIoctl.c)
 *     EQoSpDeleteNetPolicyBlock @ 0x1C0153594 (EQoSpDeleteNetPolicyBlock.c)
 *     UQoSAttachClient @ 0x1C0155660 (UQoSAttachClient.c)
 *     UQoSCleanupClient @ 0x1C01559E0 (UQoSCleanupClient.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C0207774 (EQoSCleanupPolicyGlobals.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSDeletePolicyOwner(_QWORD *P)
{
  _QWORD *v2; // rcx
  PVOID *v3; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&EQoSPolicyOwnerCacheListLock, &LockHandle);
  while ( dword_1C01E1568 )
    ;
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
