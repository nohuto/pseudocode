/*
 * XREFs of WfpAleSecureSocketAdd @ 0x1C0147450
 * Callers:
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0061938 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C0073FC4 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007C160 (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0149940 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0149BF0 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0149D00 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0149DE0 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C0149F80 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0076058 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0076DF8 (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0147940 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, _SLIST_ENTRY *a4, _DWORD *a5)
{
  __int64 v9; // rsi
  PSLIST_ENTRY v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rbx
  PSLIST_ENTRY ListEntry[5]; // [rsp+20h] [rbp-28h] BYREF

  ListEntry[0] = 0LL;
  v9 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, ListEntry);
  if ( !v9 )
  {
    v10 = ListEntry[0];
    memset(ListEntry[0], 0, 0x48uLL);
    LODWORD(v10->Next) = 1;
    *((_QWORD *)&v10[1].Next + 1) = a1;
    LOWORD(v10[2].Next) = a2;
    *((_QWORD *)&v10[2].Next + 1) = a3;
    v10[3].Next = a4;
    if ( a5 )
    {
      if ( a2 == 2 )
        *((_DWORD *)&v10[3].Next + 2) = *a5;
      else
        *(PSLIST_ENTRY)((char *)v10 + 56) = *(PSLIST_ENTRY)a5;
    }
    else
    {
      *((_QWORD *)&v10[3].Next + 1) = 0LL;
      v10[4].Next = 0LL;
    }
    ListEntry[1] = (PSLIST_ENTRY)(a1 + 104);
    if ( WfpAleIncrementWaitRefEx(a1 + 104, 1) )
    {
      if ( *(_DWORD *)(a1 + 24) != 6 || (*(_DWORD *)(a1 + 32) & 0x10) != 0 )
        _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x8000u);
      if ( KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&policyUpdateWorkQueue, &ListEntry[0]->Next + 1);
        return v9;
      }
      WfpAlepPolicyUpdateWorkQueueRoutine(&ListEntry[0]->Next + 1);
    }
    else
    {
      v9 = WfpReportSysErrorAsNtStatus(v11, (int)"WfpAleSecureSocketAdd", -1073741823);
    }
    if ( !v9 )
      return v9;
  }
  if ( ListEntry[0] )
  {
    v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( (unsigned int)v12 >= *(_DWORD *)socketQueuePPLookasideList )
      v12 = (unsigned int)(*(_DWORD *)socketQueuePPLookasideList - 1);
    v13 = *(_QWORD *)(*((_QWORD *)socketQueuePPLookasideList + 4) + 8 * v12);
    if ( !*(_BYTE *)(v13 + 112) )
      PplpLazyInitializeLookasideList(
        (__int64)socketQueuePPLookasideList,
        *(_QWORD *)(*((_QWORD *)socketQueuePPLookasideList + 4) + 8 * v12));
    ++*(_DWORD *)(v13 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, ListEntry[0]);
    }
    else
    {
      ++*(_DWORD *)(v13 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v13 + 56))(ListEntry[0], v13);
    }
  }
  WfpReportError(v9, (int)"WfpAleSecureSocketAdd");
  return v9;
}
