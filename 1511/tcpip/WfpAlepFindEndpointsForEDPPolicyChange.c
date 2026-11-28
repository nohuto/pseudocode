/*
 * XREFs of WfpAlepFindEndpointsForEDPPolicyChange @ 0x1C013DF78
 * Callers:
 *     WfpAleEDPPolicyChangedForProcess @ 0x1C013D7A0 (WfpAleEDPPolicyChangedForProcess.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0003FE8 (WfpPoolAllocNonPaged.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     RtlAcquireScalableWriteLock @ 0x1C0057BC0 (RtlAcquireScalableWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C00765BC (WfpAleDecrementWaitRef.c)
 *     WfpAleIncrementWaitRefEx @ 0x1C007B14C (WfpAleIncrementWaitRefEx.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WfpHashtableIteratorGetNext @ 0x1C014DC18 (WfpHashtableIteratorGetNext.c)
 *     WPP_SF_qq @ 0x1C016B5B4 (WPP_SF_qq.c)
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
  PRTL_DYNAMIC_HASH_TABLE HashTable; // [rsp+50h] [rbp-30h] BYREF
  _RTL_DYNAMIC_HASH_TABLE_ENUMERATOR Enumerator; // [rsp+58h] [rbp-28h] BYREF
  __int64 v15; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v16; // [rsp+C8h] [rbp+48h] BYREF

  v2 = 0LL;
  v15 = 0LL;
  HashTable = 0LL;
  memset(&Enumerator, 0, sizeof(Enumerator));
  v5 = endpointHandleTable;
  v6 = 0LL;
  v16 = 0LL;
  if ( *(_DWORD *)endpointHandleTable )
  {
LABEL_2:
    RtlAcquireScalableWriteLock((__int64)v5 + 384 * v6 + 64, &LockHandle);
    v7 = (_RTL_DYNAMIC_HASH_TABLE *)((char *)endpointHandleTable + 384 * v6 + 384);
    RtlInitEnumerationHashTable(v7, &Enumerator);
    HashTable = v7;
    while ( 1 )
    {
      while ( 1 )
      {
        if ( !(unsigned int)WfpHashtableIteratorGetNext(&HashTable, &v15) )
        {
          RtlEndEnumerationHashTable(HashTable, &Enumerator);
          KeReleaseInStackQueuedSpinLock(&LockHandle);
          v5 = endpointHandleTable;
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= *(_DWORD *)endpointHandleTable )
            return v2;
          goto LABEL_2;
        }
        v8 = v15 - 472;
        if ( !a1 )
          break;
        if ( **(_QWORD **)(v8 + 440) == a1 && (*(_DWORD *)(*(_QWORD *)(v8 + 448) + 8LL) & 4) != 0 )
          goto LABEL_8;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 448) + 8LL) & 4) == 0 )
      {
LABEL_8:
        if ( WfpAleIncrementWaitRefEx(v8 + 104, 1) )
        {
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
          {
            WPP_SF_qq(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              18LL,
              &WPP_4cafb51e20c3579fed22ba82a8a1d660_Traceguids,
              v8,
              a1);
          }
          v2 = WfpPoolAllocNonPaged(0x18uLL, 0x41706465u, &v16);
          if ( v2 )
          {
            RtlEndEnumerationHashTable(HashTable, &Enumerator);
            KeReleaseInStackQueuedSpinLock(&LockHandle);
            WfpAleDecrementWaitRef(v8 + 104);
            WfpReportError(v2, (int)"WfpAlepFindEndpointsForEDPPolicyChange");
            return v2;
          }
          v9 = v16;
          v16[2] = v8;
          v10 = *(_QWORD **)(a2 + 8);
          *v9 = a2;
          v9[1] = v10;
          if ( *v10 != a2 )
            __fastfail(3u);
          *v10 = v9;
          *(_QWORD *)(a2 + 8) = v9;
        }
      }
    }
  }
  return v2;
}
