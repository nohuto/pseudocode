/*
 * XREFs of NtfsReallocateRange @ 0x1C00DF268
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C001B260 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsCommitDelayedAllocation @ 0x1C00DF6E0 (NtfsCommitDelayedAllocation.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C00131CC (NtfsUnloadNtfsMcbRange.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsAddDelayedAllocation @ 0x1C00AC1D4 (NtfsAddDelayedAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateClusters @ 0x1C00D50BC (NtfsAllocateClusters.c)
 *     NtfsDeallocateClusters @ 0x1C00D55E0 (NtfsDeallocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsReallocateRange(
        _QWORD *a1,
        __int64 a2,
        void *a3,
        LONGLONG a4,
        void *a5,
        LONGLONG a6,
        LONGLONG *a7,
        char a8,
        char a9)
{
  unsigned __int8 v13; // r13
  signed __int64 v14; // r12
  __int64 v15; // rax
  LONGLONG v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  LONGLONG v19; // r8
  __int64 v20; // rcx
  int v21; // edi
  int v22; // r9d
  size_t v23; // [rsp+88h] [rbp-A8h]
  PVOID v24[12]; // [rsp+A8h] [rbp-88h] BYREF
  __int64 v25; // [rsp+150h] [rbp+20h] BYREF

  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, (LONGLONG)a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters(
          (__int64)a1,
          *(_QWORD *)(a2 + 176),
          a2,
          (signed __int64)a5,
          1,
          a6,
          a7,
          a8,
          1,
          (unsigned __int64 *)&a6);
    }
    else
    {
      v14 = (signed __int64)a5;
      if ( a4 )
      {
        if ( a6 )
        {
          v15 = (__int64)a5;
          if ( (__int64)a3 < (__int64)a5 )
            v15 = (__int64)a3;
          v25 = v15;
          v16 = (LONGLONG)a5 + a6 - 1;
          if ( (__int64)a3 + a4 - 1 > v16 )
            v16 = (LONGLONG)a3 + a4 - 1;
        }
        else
        {
          v25 = (__int64)a3;
          v16 = (LONGLONG)a3 + a4 - 1;
        }
      }
      else
      {
        v25 = (__int64)a5;
        v16 = (LONGLONG)a5 + a6 - 1;
      }
      NtfsSnapshotScb((__int64)a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v25 < *(_QWORD *)(v17 + 64) )
          *(_QWORD *)(v17 + 64) = v25;
        v18 = *(_QWORD *)(a2 + 480);
        if ( v16 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v16;
      }
      if ( v25 )
        v19 = v25 - 1;
      else
        v19 = 0LL;
      NtfsPreloadAllocation((__int64)a1, a2, v19, v16);
      if ( a4 )
        v13 = NtfsDeallocateClusters(
                (__int64)a1,
                *(_QWORD *)(a2 + 176),
                a2,
                a3,
                (LONGLONG)a3 + a4 - 1,
                (_QWORD *)(a2 + 456));
      v20 = a6;
      if ( a6
        && NtfsAllocateClusters((__int64)a1, *(_QWORD *)(a2 + 176), a2, v14, 1, a6, a7, a8, 0, (unsigned __int64 *)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v16 - v25 + 1;
        memset(v24, 0, 0x58uLL);
        v21 = 1;
        LODWORD(v23) = 0;
        if ( !NtfsLookupInFileRecord(
                (__int64)a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                v23,
                (__int64)v24)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 69395, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900010F13LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 69395LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69395LL);
        }
        NtfsAddAttributeAllocation((__int64)a1, a2, v24, &v25, &a6, 0);
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
        NtfsCleanupAttributeContext(v20, v24);
    }
  }
}
