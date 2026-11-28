/*
 * XREFs of WfpAleInitializeRemoteEndpointPartition @ 0x1C009E53C
 * Callers:
 *     WfpAleInitializeRemoteEndpointTracking @ 0x1C007F3A0 (WfpAleInitializeRemoteEndpointTracking.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpAleGetPartitionCount @ 0x1C0098350 (WfpAleGetPartitionCount.c)
 *     WfpHashtableCreateEx @ 0x1C009E6CC (WfpHashtableCreateEx.c)
 *     WfpCreateFastRWLock @ 0x1C009E6FC (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     Template_xxxx @ 0x1C014F020 (Template_xxxx.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeRemoteEndpointPartition()
{
  __int64 v0; // rbx
  int PartitionCount; // esi
  ULONG MaximumProcessorCount; // eax
  int v3; // ecx
  int v4; // edi
  __int64 FastRWLock; // rbp
  char *v6; // rax
  int v7; // r8d
  _QWORD *v8; // rcx
  char *v10; // rsi
  __int64 v11; // rdi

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
      FastRWLock = WfpHashtableCreateEx(6u);
      if ( FastRWLock )
        break;
      v8 = (char *)pRemoteEndpointTable + 72 * v0 + 64;
      v8[1] = v8;
      *v8 = v8;
      *((_QWORD *)pRemoteEndpointTable + 9 * v0 + 10) = MEMORY[0xFFFFF78000000008] / 0x2710uLL;
      *((_DWORD *)pRemoteEndpointTable + 3) = 0;
      if ( (dword_1C01CFF38 & 0x200) != 0 )
        Template_xxxx(
          (_DWORD)pRemoteEndpointTable,
          (unsigned int)&PARTITION_ADD,
          v7,
          *(_DWORD *)pRemoteEndpointTable,
          *((_DWORD *)pRemoteEndpointTable + 2),
          v0,
          *((_DWORD *)pRemoteEndpointTable + 18 * v0 + 11));
      v6 = (char *)pRemoteEndpointTable;
      v0 = (unsigned int)(v0 + 1);
      if ( (unsigned int)v0 >= *((_DWORD *)pRemoteEndpointTable + 1) )
        return FastRWLock;
    }
  }
  v10 = (char *)pRemoteEndpointTable;
  if ( pRemoteEndpointTable )
  {
    if ( (_DWORD)v0 )
    {
      v11 = 72 * v0;
      while ( 1 )
      {
        v11 -= 72LL;
        LODWORD(v0) = v0 - 1;
        if ( *(_QWORD *)&v10[v11 + 16] )
        {
          NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)&v10[v11 + 16]);
          *(_QWORD *)&v10[v11 + 16] = 0LL;
          v10 = (char *)pRemoteEndpointTable;
        }
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v10[v11 + 24]);
        if ( !(_DWORD)v0 )
          break;
        v10 = (char *)pRemoteEndpointTable;
      }
    }
    WfpPoolFree(&pRemoteEndpointTable);
    pRemoteEndpointTable = 0LL;
  }
  WfpReportError(FastRWLock, (int)"WfpAleInitializeRemoteEndpointPartition");
  return FastRWLock;
}
