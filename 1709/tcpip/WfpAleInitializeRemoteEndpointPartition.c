/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C00B2688
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C00B18C8 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpAleGetPartitionCount @ 0x1C00B2834 (WfpAleGetPartitionCount.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     McTemplateK0xxxx @ 0x1C015154C (McTemplateK0xxxx.c)
 *     WfpHashtableDestroy @ 0x1C0164C80 (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  unsigned int v0; // esi
  int PartitionCount; // ebp
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // edi
  unsigned __int64 v5; // r14
  __int64 v6; // rbx
  char *v7; // rbp
  unsigned __int64 v8; // rdi
  PNDIS_RW_LOCK_EX RWLock; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  int v12; // r8d
  _QWORD *v13; // rcx
  unsigned __int64 v15; // rdi
  char *v16; // rbp
  __int64 v17; // rax
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0;
  PartitionCount = WfpAleGetPartitionCount();
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 0x40 )
    MaximumProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v3, MaximumProcessorCount);
  if ( ((MaximumProcessorCount - 1) & MaximumProcessorCount) != 0 )
    LOBYTE(v3) = v3 + 1;
  v4 = 1 << v3;
  v5 = (unsigned __int64)(unsigned int)((1 << v3) - 1) << 7;
  v6 = WfpPoolAllocNonPaged(v5 + 192, 0x4F656C41u, &pRemoteEndpointTable);
  if ( !v6 )
  {
    memset(pRemoteEndpointTable, 0, v5 + 192);
    *(_DWORD *)pRemoteEndpointTable = PartitionCount;
    *((_DWORD *)pRemoteEndpointTable + 1) = v4;
    *((_DWORD *)pRemoteEndpointTable + 2) = PartitionCount - 1;
    v7 = (char *)pRemoteEndpointTable;
    if ( !*((_DWORD *)pRemoteEndpointTable + 1) )
      return v6;
    while ( 1 )
    {
      v6 = 0LL;
      v8 = (unsigned __int64)v0 << 7;
      RWLock = NdisAllocateRWLock(gNdisGenericObject);
      if ( RWLock )
        *(_QWORD *)&v7[v8 + 64] = RWLock;
      else
        v6 = WfpReportSysErrorAsNtStatus(v10, (int)"NdisAllocateRWLock", -1073741801);
      if ( v6 )
        break;
      v6 = 0LL;
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v8 + 72);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        v17 = WfpReportSysErrorAsNtStatus(v11, (int)"RtlCreateHashTable", -1073741801);
        v6 = v17;
        if ( v17 )
          WfpReportError(v17, (int)"WfpHashtableCreateEx");
      }
      if ( v6 )
        goto LABEL_20;
      v13 = (char *)pRemoteEndpointTable + v8 + 112;
      v13[1] = v13;
      *v13 = v13;
      *(_QWORD *)((char *)pRemoteEndpointTable + v8 + 128) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)pRemoteEndpointTable + 3) = 0;
      if ( (dword_1C01F6F38 & 0x200) != 0 )
        McTemplateK0xxxx(
          *(_DWORD *)((char *)pRemoteEndpointTable + v8 + 92),
          (unsigned int)&PARTITION_ADD,
          v12,
          *(_DWORD *)pRemoteEndpointTable,
          *((_DWORD *)pRemoteEndpointTable + 2),
          v0,
          *(_DWORD *)((char *)pRemoteEndpointTable + v8 + 92));
      v7 = (char *)pRemoteEndpointTable;
      if ( ++v0 >= *((_DWORD *)pRemoteEndpointTable + 1) )
        goto LABEL_15;
    }
    WfpReportError(v6, (int)"WfpCreateFastRWLock");
  }
LABEL_20:
  if ( pRemoteEndpointTable )
  {
    if ( v0 )
    {
      v15 = (unsigned __int64)v0 << 7;
      do
      {
        v16 = (char *)pRemoteEndpointTable;
        v15 -= 128LL;
        --v0;
        if ( *(_QWORD *)((char *)pRemoteEndpointTable + v15 + 64) )
        {
          NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)((char *)pRemoteEndpointTable + v15 + 64));
          *(_QWORD *)&v16[v15 + 64] = 0LL;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + v15 + 72));
      }
      while ( v0 );
    }
    WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
LABEL_15:
  if ( v6 )
    WfpReportError(v6, (int)"WfpAleInitializeRemoteEndpointPartition");
  return v6;
}
