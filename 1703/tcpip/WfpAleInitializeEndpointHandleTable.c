/*
 * XREFs of WfpAleInitializeEndpointHandleTable @ 0x1C009C170
 * Callers:
 *     WfpAleInitialize @ 0x1C009DEBC (WfpAleInitialize.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C00590B4 (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C005918C (WfpPoolFree.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpHashtableCreateEx @ 0x1C009C2B8 (WfpHashtableCreateEx.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpHashtableDestroy @ 0x1C015AACC (WfpHashtableDestroy.c)
 */

__int64 WfpAleInitializeEndpointHandleTable()
{
  __int64 v0; // rdi
  ULONG ActiveProcessorCount; // eax
  ULONG v2; // r14d
  unsigned int v3; // r15d
  __int64 v4; // rbx
  __int64 v5; // rsi
  __int64 i; // rbp
  char *v7; // rbx
  __int64 v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rcx
  char *v12; // rcx
  __int64 v13; // rbx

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
      v7 = (char *)endpointHandleTable + i;
      KeInitializeSpinLock((PKSPIN_LOCK)((char *)endpointHandleTable + i + 64));
      *((_DWORD *)v7 + 18) = 3;
      v8 = 4LL;
      v9 = v7 + 128;
      do
      {
        *v9 = 0;
        v9 += 16;
        --v8;
      }
      while ( v8 );
      v5 = WfpHashtableCreateEx(v2);
      if ( v5 )
        break;
      v10 = v3 + (unsigned int)v0;
      v0 = (unsigned int)(v0 + 1);
      *(_QWORD *)((char *)endpointHandleTable + i + 424) = v10;
      if ( (unsigned int)v0 >= v3 )
        return v5;
    }
  }
  v12 = (char *)endpointHandleTable;
  if ( endpointHandleTable )
  {
    v13 = 384 * v0;
    if ( (_DWORD)v0 )
    {
      while ( 1 )
      {
        v13 -= 384LL;
        WfpHashtableDestroy((PRTL_DYNAMIC_HASH_TABLE)&v12[v13 + 384]);
        LODWORD(v0) = v0 - 1;
        if ( !(_DWORD)v0 )
          break;
        v12 = (char *)endpointHandleTable;
      }
    }
    WfpPoolFree(&endpointHandleTable);
  }
  WfpReportError(v5, (int)"WfpAleInitializeEndpointHandleTable");
  return v5;
}
