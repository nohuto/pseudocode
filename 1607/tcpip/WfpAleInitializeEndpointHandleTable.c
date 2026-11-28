/*
 * XREFs of WfpAleInitializeEndpointHandleTable @ 0x1C009E41C
 * Callers:
 *     WfpAleInitialize @ 0x1C007E2BC (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C0076DCC (WfpPoolFree.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C009E6CC (WfpHashtableCreateEx.c)
 *     RtlInitializeScalableMrswLock @ 0x1C009EAF8 (RtlInitializeScalableMrswLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpHashtableDestroy @ 0x1C0157AB0 (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeEndpointHandleTable()
{
  __int64 v0; // rdi
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // ebp
  unsigned int v3; // r14d
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 i; // r15
  __int64 v7; // rcx
  char *v9; // rcx
  __int64 v10; // rbx

  v0 = 0LL;
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( ActiveProcessorCount > 0x40 )
    ActiveProcessorCount = 64;
  _BitScanReverse(&v2, ActiveProcessorCount);
  if ( ((ActiveProcessorCount - 1) & ActiveProcessorCount) != 0 )
    ++v2;
  v3 = 1 << v2;
  v4 = 384LL * (unsigned int)((1 << v2) - 1);
  v5 = WfpPoolAllocNonPaged(v4 + 448, 0x74686541u, &endpointHandleTable);
  if ( !v5 )
  {
    memset(endpointHandleTable, 0, v4 + 448);
    *(_DWORD *)endpointHandleTable = v3;
    if ( !v3 )
      return v5;
    for ( i = 0LL; ; i += 384LL )
    {
      RtlInitializeScalableMrswLock((char *)endpointHandleTable + 384 * v0 + 64);
      v5 = WfpHashtableCreateEx(v2);
      if ( v5 )
        break;
      v7 = v3 + (unsigned int)v0;
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)((char *)endpointHandleTable + i + 424) = v7;
      if ( (unsigned int)v0 >= v3 )
        return v5;
    }
  }
  v9 = (char *)endpointHandleTable;
  if ( endpointHandleTable )
  {
    v10 = 384 * v0;
    if ( (_DWORD)v0 )
    {
      while ( 1 )
      {
        v10 -= 384LL;
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v9[v10 + 384]);
        LODWORD(v0) = v0 - 1;
        if ( !(_DWORD)v0 )
          break;
        v9 = (char *)endpointHandleTable;
      }
    }
    WfpPoolFree(&endpointHandleTable);
  }
  WfpReportError(v5, (int)"WfpAleInitializeEndpointHandleTable");
  return v5;
}
