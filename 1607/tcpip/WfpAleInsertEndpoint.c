/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C0018FE0
 * Callers:
 *     WfpAleQueryEndpointHandle @ 0x1C0017844 (WfpAleQueryEndpointHandle.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C0018740 (WfpAlepFlowEstablishedNotification.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizeListen @ 0x1C0090964 (WfpAleAuthorizeListen.c)
 *     WfpAleAuthorizePort @ 0x1C0145EE8 (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C01497D0 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpRestructureHashtable @ 0x1C00190EC (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x1C0019134 (WfpHashtableInsert.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rbx
  char *v3; // rsi
  int v4; // edx
  _DWORD *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = 384LL * ((unsigned int)(*(_DWORD *)endpointHandleTable - 1) & HIDWORD(KeGetPcr()[1].LockArray));
  v3 = (char *)endpointHandleTable + v2;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + v2 + 64), &LockHandle);
  v4 = 0;
  if ( *((int *)v3 + 18) >= 0 )
  {
    v5 = v3 + 128;
    do
    {
      while ( *v5 )
        ;
      ++v4;
      v5 += 16;
    }
    while ( v4 <= *((_DWORD *)v3 + 18) );
  }
  if ( !_InterlockedCompareExchange64(
          (volatile signed __int64 *)(a1 + 496),
          *(_QWORD *)((char *)endpointHandleTable + v2 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v2 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 488) = *(_QWORD *)(a1 + 496);
    WfpHashtableInsert((char *)endpointHandleTable + v2 + 384, a1 + 472);
    WfpRestructureHashtable((PRTL_DYNAMIC_HASH_TABLE)((char *)endpointHandleTable + v2 + 384));
    WfpAleIncrementWaitRefEx(a1 + 104, 1LL);
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
