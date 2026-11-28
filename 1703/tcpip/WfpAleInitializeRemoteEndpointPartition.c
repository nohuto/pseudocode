/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C009BF24
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C009CDAC (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpCreateFastRWLock @ 0x1C009C0BC (WfpCreateFastRWLock.c)
 *     WfpAleGetPartitionCount @ 0x1C009C104 (WfpAleGetPartitionCount.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Template_xxxx @ 0x1C014DF38 (Template_xxxx.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  __int64 v0; // rdi
  int PartitionCount; // ebp
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // esi
  __int64 FastRWLock; // rbx
  char *v6; // rax
  __int64 v7; // rcx
  int v8; // r8d
  _QWORD *v9; // rcx
  __int64 v11; // rax
  char *v12; // rbp
  __int64 v13; // rsi
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+60h] [rbp+8h] BYREF

  v0 = 0LL;
  PartitionCount = WfpAleGetPartitionCount();
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  if ( MaximumProcessorCount > 0x40 )
    MaximumProcessorCount = 64;
  _BitScanReverse((unsigned int *)&v3, MaximumProcessorCount);
  if ( ((MaximumProcessorCount - 1) & MaximumProcessorCount) != 0 )
    LOBYTE(v3) = v3 + 1;
  v4 = 1 << v3;
  FastRWLock = WfpPoolAllocNonPaged(72LL * (unsigned int)((1 << v3) - 1) + 88, 0x4F656C41u, &pRemoteEndpointTable);
  if ( !FastRWLock )
  {
    memset(pRemoteEndpointTable, 0, 72LL * (unsigned int)(v4 - 1) + 88);
    *(_DWORD *)pRemoteEndpointTable = PartitionCount;
    *((_DWORD *)pRemoteEndpointTable + 1) = v4;
    *((_DWORD *)pRemoteEndpointTable + 2) = PartitionCount - 1;
    v6 = (char *)pRemoteEndpointTable;
    if ( !*((_DWORD *)pRemoteEndpointTable + 1) )
      return FastRWLock;
    while ( 1 )
    {
      FastRWLock = WfpCreateFastRWLock(&v6[72 * v0 + 16]);
      if ( FastRWLock )
        break;
      HashTable = (PRTL_DYNAMIC_HASH_TABLE)((char *)pRemoteEndpointTable + 72 * v0 + 24);
      if ( !RtlCreateHashTable(&HashTable, 6u, 0) )
      {
        v11 = WfpReportSysErrorAsNtStatus(v7, (int)"RtlCreateHashTable", -1073741801);
        FastRWLock = v11;
        if ( v11 )
          WfpReportError(v11, (int)"WfpHashtableCreateEx");
      }
      if ( FastRWLock )
        break;
      v9 = (char *)pRemoteEndpointTable + 72 * v0 + 64;
      v9[1] = v9;
      *v9 = v9;
      *((_QWORD *)pRemoteEndpointTable + 9 * v0 + 10) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)pRemoteEndpointTable + 3) = 0;
      if ( (dword_1C01E4FD8 & 0x200) != 0 )
        Template_xxxx(
          (_DWORD)pRemoteEndpointTable,
          (unsigned int)&PARTITION_ADD,
          v8,
          *(_DWORD *)pRemoteEndpointTable,
          *((_DWORD *)pRemoteEndpointTable + 2),
          v0,
          *((_DWORD *)pRemoteEndpointTable + 18 * v0 + 11));
      v6 = (char *)pRemoteEndpointTable;
      v0 = (unsigned int)(v0 + 1);
      if ( (unsigned int)v0 >= *((_DWORD *)pRemoteEndpointTable + 1) )
        goto LABEL_13;
    }
  }
  v12 = (char *)pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    if ( (_DWORD)v0 )
    {
      v13 = 72 * v0;
      while ( 1 )
      {
        v13 -= 72LL;
        LODWORD(v0) = v0 - 1;
        if ( *(_QWORD *)&v12[v13 + 16] )
        {
          NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)&v12[v13 + 16]);
          *(_QWORD *)&v12[v13 + 16] = 0LL;
          v12 = (char *)pRemoteEndpointTable;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v12[v13 + 24]);
        if ( !(_DWORD)v0 )
          break;
        v12 = (char *)pRemoteEndpointTable;
      }
    }
    WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
LABEL_13:
  if ( FastRWLock )
    WfpReportError(FastRWLock, (int)"WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
