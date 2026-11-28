/*
 * XREFs of WfpAleSecureSocketAdd @ 0x1C014FF98
 * Callers:
 *     WfpAlepAuthorizeConnect @ 0x1C00349D8 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepAuthorizeSend @ 0x1C0035D98 (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAlepAuthorizeOrClassifyPort @ 0x1C0077AC0 (WfpAlepAuthorizeOrClassifyPort.c)
 *     WfpAleHandleSendCompletion @ 0x1C01529D0 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeConnectCompletion @ 0x1C0153280 (WfpAlepAuthorizeConnectCompletion.c)
 *     WfpAlepAuthorizeListenCompletion @ 0x1C0153550 (WfpAlepAuthorizeListenCompletion.c)
 *     WfpAlepAuthorizeListenSecureCompletion @ 0x1C0153670 (WfpAlepAuthorizeListenSecureCompletion.c)
 *     WfpAlepAuthorizePortCompletion @ 0x1C0153750 (WfpAlepAuthorizePortCompletion.c)
 *     WfpAlepAuthorizePortSecureCompletion @ 0x1C01538F0 (WfpAlepAuthorizePortSecureCompletion.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0013028 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C001378C (PplpLazyInitializeLookasideList.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C009EAE0 (WfpAleIncrementWaitRefEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0150440 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleSecureSocketAdd(__int64 a1, __int16 a2, __int64 a3, _SLIST_ENTRY *a4, _DWORD *a5)
{
  __int64 v9; // rdi
  PSLIST_ENTRY v10; // rbx
  __int64 v11; // rcx
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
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
    v12 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v13 = *(_DWORD *)socketQueuePPLookasideList - 1;
    if ( v12 < *(_DWORD *)socketQueuePPLookasideList )
      v13 = v12;
    v14 = v13;
    v15 = *((_QWORD *)socketQueuePPLookasideList + 4);
    v16 = *(_QWORD *)(v15 + 8 * v14);
    if ( !*(_BYTE *)(v16 + 112) )
      PplpLazyInitializeLookasideList((__int64)socketQueuePPLookasideList, *(_QWORD *)(v15 + 8 * v14));
    ++*(_DWORD *)(v16 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v16) < *(_WORD *)(v16 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v16, ListEntry[0]);
    }
    else
    {
      ++*(_DWORD *)(v16 + 32);
      (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v16 + 56))(ListEntry[0], v16);
    }
  }
  WfpReportError(v9, (int)"WfpAleSecureSocketAdd");
  return v9;
}
