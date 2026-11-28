/*
 * XREFs of WfpAleInsertEndpoint @ 0x1C00681A8
 * Callers:
 *     WfpAleQueryEndpointHandle @ 0x1C00669F0 (WfpAleQueryEndpointHandle.c)
 *     AleInspectTcpDatagram @ 0x1C0067364 (AleInspectTcpDatagram.c)
 *     WfpAleAuthorizeListen @ 0x1C0067D6C (WfpAleAuthorizeListen.c)
 *     WfpInspectReceiveControlShimV4 @ 0x1C0069DAC (WfpInspectReceiveControlShimV4.c)
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 *     WfpAlepAuthorizeOrClassifyListen @ 0x1C007743C (WfpAlepAuthorizeOrClassifyListen.c)
 *     WfpAleAuthorizePort @ 0x1C014E98C (WfpAleAuthorizePort.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x1C0153100 (WfpAlepAuthorizeCompletionCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 */

__int64 __fastcall WfpAleInsertEndpoint(__int64 a1)
{
  __int64 v2; // rbx
  char *v3; // rdi
  int v4; // edx
  _DWORD *v5; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v7; // rcx
  __int64 v8; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v9; // rbx
  ULONG TableSize; // ecx
  unsigned int NumEntries; // edi
  char v12; // r9
  unsigned __int32 v13; // edx
  __int64 v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  volatile signed __int32 *v16; // [rsp+50h] [rbp+8h]

  v2 = 384LL * (HIDWORD(KeGetPcr()[1].LockArray) & (unsigned int)(*(_DWORD *)endpointHandleTable - 1));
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
          (volatile signed __int64 *)(a1 + 544),
          *(_QWORD *)((char *)endpointHandleTable + v2 + 424),
          0LL) )
  {
    *(_QWORD *)((char *)endpointHandleTable + v2 + 424) += *(unsigned int *)endpointHandleTable;
    *(_QWORD *)(a1 + 536) = *(_QWORD *)(a1 + 544);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384);
    if ( !*(_QWORD *)(a1 + 536) )
      *(_QWORD *)(a1 + 536) = -1LL;
    if ( !RtlInsertEntryHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 520), *(_QWORD *)(a1 + 536), 0LL) )
    {
      v14 = WfpReportSysErrorAsNtStatus(v8, (int)"RtlCreateHashTable", -1073741801);
      if ( v14 )
        WfpReportError(v14, "WfpHashtableInsert");
    }
    v9 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + v2 + 384);
    TableSize = v9->TableSize;
    NumEntries = v9->NumEntries;
    if ( NumEntries > 3 * TableSize )
    {
      while ( RtlExpandHashTable(v9) && NumEntries > 3 * v9->TableSize )
        ;
    }
    else if ( NumEntries < TableSize )
    {
      while ( RtlContractHashTable(v9) && NumEntries < v9->TableSize )
        ;
    }
    v16 = (volatile signed __int32 *)(a1 + 104);
    v12 = *(_BYTE *)(a1 + 109);
    do
      v13 = *v16;
    while ( (*v16 & 2) == 0
         && ((v13 & 1) != 0 || !v12 && v13 >= 4)
         && v13 != _InterlockedCompareExchange(v16, v13 + 4, v13) );
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return 0LL;
}
