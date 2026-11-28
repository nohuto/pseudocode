/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C0146DB8
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C0146250 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     WfpAleIncrementWaitRefEx @ 0x1C001CDF0 (WfpAleIncrementWaitRefEx.c)
 *     RtlAcquireScalableWriteLock @ 0x1C005D540 (RtlAcquireScalableWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpPoolAllocNonPaged @ 0x1C0076BC8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_qq @ 0x1C0131904 (WPP_SF_qq.c)
 *     WfpHashtableIteratorGetNext @ 0x1C0157B70 (WfpHashtableIteratorGetNext.c)
 */

__int64 __fastcall WfpAlepFindEndpointsForEDPPolicyChange(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  void *v5; // r8
  __int64 v6; // r14
  _RTL_DYNAMIC_HASH_TABLE *v7; // rbx
  __int64 v8; // rbx
  _QWORD *v9; // rcx
  _QWORD *v10; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-48h] BYREF
  PRTL_DYNAMIC_HASH_TABLE HashTable[6]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v15; // [rsp+C8h] [rbp+48h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  memset(HashTable, 0, sizeof(HashTable));
  v5 = endpointHandleTable;
  v6 = 0LL;
  v15 = 0LL;
  if ( !*(_DWORD *)endpointHandleTable )
    return v2;
  while ( 2 )
  {
    RtlAcquireScalableWriteLock((__int64)v5 + 384 * v6 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
    RtlInitEnumerationHashTable(v7, (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    HashTable[0] = v7;
    while ( (unsigned int)WfpHashtableIteratorGetNext(HashTable, &v14) )
    {
      v8 = v14 - 472;
      if ( a1 )
      {
        if ( **(_QWORD **)(v8 + 440) == a1 && (*(_DWORD *)(*(_QWORD *)(v8 + 448) + 8LL) & 4) != 0 )
          goto LABEL_9;
      }
      else if ( (*(_DWORD *)(*(_QWORD *)(v8 + 448) + 8LL) & 4) == 0 )
      {
LABEL_9:
        if ( WfpAleIncrementWaitRefEx(v8 + 104, 1) )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x12u,
              (__int64)&WPP_838699bfe225304859ed82c0a10c0077_Traceguids,
              v8,
              a1);
          }
          v2 = WfpPoolAllocNonPaged(0x18uLL, 0x41706465u, &v15);
          if ( v2 )
          {
            RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            WfpAleDecrementWaitRef(v8 + 104);
            WfpReportError(v2, (int)"WfpAlepFindEndpointsForEDPPolicyChange");
            return v2;
          }
          v9 = v15;
          v15[2] = v8;
          v10 = *(_QWORD **)(a2 + 8);
          if ( *v10 != a2 )
            __fastfail(3u);
          *v9 = a2;
          v9[1] = v10;
          *v10 = v9;
          *(_QWORD *)(a2 + 8) = v9;
        }
      }
    }
    RtlEndEnumerationHashTable(HashTable[0], (PRTL_DYNAMIC_HASH_TABLE_ENUMERATOR)&HashTable[1]);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v5 = endpointHandleTable;
    v6 = (unsigned int)(v6 + 1);
    if ( (unsigned int)v6 < *(_DWORD *)endpointHandleTable )
      continue;
    return v2;
  }
}
