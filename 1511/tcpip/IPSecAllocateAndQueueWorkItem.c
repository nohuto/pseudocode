/*
 * XREFs of IPSecAllocateAndQueueWorkItem @ 0x1C01FEFEC
 * Callers:
 *     IPsecStartOffload @ 0x1C016BDAC (IPsecStartOffload.c)
 *     IPsecQueueAsyncPendComplete @ 0x1C01F0EE8 (IPsecQueueAsyncPendComplete.c)
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 *     IPSecUnplumbSa @ 0x1C02004DC (IPSecUnplumbSa.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0200FBC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C020109C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020111C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C020123C (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C014D940 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C014DA2C (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C014DA88 (WfpFreeToNPagedLookAsideList.c)
 *     IPSecCheckDriverUnloadingAndIncrementOperationCount @ 0x1C01FBFE4 (IPSecCheckDriverUnloadingAndIncrementOperationCount.c)
 */

__int64 __fastcall IPSecAllocateAndQueueWorkItem(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _QWORD *v5; // rdi
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE v11; // [rsp+30h] [rbp-28h] BYREF
  _QWORD *v12; // [rsp+70h] [rbp+18h] BYREF

  v12 = 0LL;
  v4 = WfpAllocFromNPagedLookasideList(&gIPSecWorkItemModule, &v12);
  v5 = v12;
  v6 = v4;
  if ( v4 )
    goto LABEL_10;
  v12[3] = a2;
  v5[2] = a1;
  if ( IPSecCheckDriverUnloadingAndIncrementOperationCount() )
  {
    v6 = WfpReportAppErrorAsNtStatus(v7, (int)"IPSecAllocateAndQueueWorkItem", -1073741077);
  }
  else
  {
    WfpAcquireSpinLock(&qword_1C01BEE80, &v11);
    v8 = qword_1C01BEE88;
    v9 = &qword_1C01BEE88;
    *v5 = qword_1C01BEE88;
    v5[1] = &qword_1C01BEE88;
    if ( *(__int64 **)(v8 + 8) != &qword_1C01BEE88 )
      __fastfail(3u);
    *(_QWORD *)(v8 + 8) = v5;
    ++dword_1C01BEE98;
    qword_1C01BEE88 = (__int64)v5;
    if ( !dword_1C01BEE9C )
    {
      IoQueueWorkItem(IoWorkItem, IPSecServiceWorkItems, DelayedWorkQueue, 0LL);
      dword_1C01BEE9C = 1;
    }
    WfpReleaseSmallWriteLock((__int64)v9, &v11);
  }
  if ( v6 )
  {
LABEL_10:
    if ( v5 )
      WfpFreeToNPagedLookAsideList(&gIPSecWorkItemModule, (PVOID *)&v12);
    if ( v6 )
      WfpReportErrorIPSec(v6, "IPSecAllocateAndQueueWorkItem");
  }
  return v6;
}
