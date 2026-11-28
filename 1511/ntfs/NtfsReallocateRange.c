/*
 * XREFs of NtfsReallocateRange @ 0x1C00A0D38
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C000387C (NtfsPrepareComplexBuffers.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00A0AF0 (NtfsCommitDelayedAllocation.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x1C000AB8C (NtfsUnloadNtfsMcbRange.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateClusters @ 0x1C00AE6AC (NtfsDeallocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C00AF768 (NtfsAllocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAddDelayedAllocation @ 0x1C0102A14 (NtfsAddDelayedAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        char a8,
        char a9)
{
  char v13; // r13
  __int64 v14; // rax
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // rax
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // edi
  int v21; // r9d
  _BYTE v22[96]; // [rsp+A8h] [rbp-88h] BYREF
  __int64 v23; // [rsp+150h] [rbp+20h]

  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1);
      if ( a6 )
        NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 1, (__int64)&a6);
    }
    else
    {
      if ( a4 )
      {
        if ( a6 )
        {
          v14 = a5;
          if ( a3 < a5 )
            v14 = a3;
          v23 = v14;
          v15 = a5 + a6 - 1;
          if ( a3 + a4 - 1 > v15 )
            v15 = a3 + a4 - 1;
        }
        else
        {
          v23 = a3;
          v15 = a3 + a4 - 1;
        }
      }
      else
      {
        v23 = a5;
        v15 = a5 + a6 - 1;
      }
      NtfsSnapshotScb(a1, a2);
      v16 = *(_QWORD *)(a2 + 480);
      if ( v16 )
      {
        if ( v23 < *(_QWORD *)(v16 + 64) )
          *(_QWORD *)(v16 + 64) = v23;
        v17 = *(_QWORD *)(a2 + 480);
        if ( v15 > *(_QWORD *)(v17 + 72) )
          *(_QWORD *)(v17 + 72) = v15;
      }
      if ( v23 )
        v18 = v23 - 1;
      else
        v18 = 0LL;
      NtfsPreloadAllocation(a1, a2, v18, v15);
      if ( a4 )
        v13 = NtfsDeallocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a3, a3 + a4 - 1, a2 + 456);
      v19 = a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a5, 1, a6, a7, a8, 0, (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v15 - v23 + 1;
        memset(v22, 0, 0x58uLL);
        v20 = 1;
        if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                 a1,
                                 *(_QWORD *)(a2 + 168),
                                 (PCUNICODE_STRING)(a2 + 248),
                                 0LL,
                                 0,
                                 0LL,
                                 0,
                                 (__int64)v22)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 69395, v21, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010F13LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 69395);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69395LL);
        }
        NtfsAddAttributeAllocation(a1, a2, v22, (__int64)&a6, 0);
      }
      else
      {
        v20 = 0;
      }
      if ( v20 )
        NtfsCleanupAttributeContext(v19, v22);
    }
  }
}
