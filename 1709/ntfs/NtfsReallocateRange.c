/*
 * XREFs of NtfsReallocateRange @ 0x1C010F95C
 * Callers:
 *     NtfsPrepareComplexBuffers @ 0x1C00042B4 (NtfsPrepareComplexBuffers.c)
 *     NtfsDefragFileInternal @ 0x1C00A3478 (NtfsDefragFileInternal.c)
 *     NtfsCommitDelayedAllocation @ 0x1C0110D3C (NtfsCommitDelayedAllocation.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsUnloadNtfsMcbRange @ 0x1C0016A74 (NtfsUnloadNtfsMcbRange.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateClusters @ 0x1C010946C (NtfsAllocateClusters.c)
 *     NtfsDeallocateClusters @ 0x1C010EE4C (NtfsDeallocateClusters.c)
 *     NtfsAddDelayedAllocation @ 0x1C013FDFC (NtfsAddDelayedAllocation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsReallocateRange(
        __int64 a1,
        __int64 a2,
        void *a3,
        __int64 a4,
        void *a5,
        LONGLONG a6,
        __int64 a7,
        char a8,
        char a9)
{
  unsigned __int8 v13; // r13
  __int64 v14; // r12
  __int64 v15; // rax
  LONGLONG v16; // rdi
  __int64 v17; // rcx
  __int64 v18; // rax
  LONGLONG v19; // r8
  __int64 v20; // rcx
  int v21; // edi
  int v22; // r9d
  _QWORD v23[12]; // [rsp+C8h] [rbp-88h] BYREF
  __int64 v24; // [rsp+170h] [rbp+20h] BYREF

  v13 = 0;
  if ( a4 || a6 )
  {
    if ( a9 )
    {
      if ( a4 )
        NtfsAddDelayedAllocation(a1, a2, a3, a4, -1LL);
      if ( a6 )
        NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, (__int64)a5, 1, a6, a7, a8, 1, 0, (__int64)&a6);
    }
    else
    {
      v14 = (__int64)a5;
      if ( a4 )
      {
        if ( a6 )
        {
          v15 = (__int64)a5;
          if ( (__int64)a3 < (__int64)a5 )
            v15 = (__int64)a3;
          v24 = v15;
          v16 = (LONGLONG)a5 + a6 - 1;
          if ( (__int64)a3 + a4 - 1 > v16 )
            v16 = (LONGLONG)a3 + a4 - 1;
        }
        else
        {
          v24 = (__int64)a3;
          v16 = (LONGLONG)a3 + a4 - 1;
        }
      }
      else
      {
        v24 = (__int64)a5;
        v16 = (LONGLONG)a5 + a6 - 1;
      }
      NtfsSnapshotScb(a1, a2);
      v17 = *(_QWORD *)(a2 + 480);
      if ( v17 )
      {
        if ( v24 < *(_QWORD *)(v17 + 64) )
          *(_QWORD *)(v17 + 64) = v24;
        v18 = *(_QWORD *)(a2 + 480);
        if ( v16 > *(_QWORD *)(v18 + 72) )
          *(_QWORD *)(v18 + 72) = v16;
      }
      if ( v24 )
        v19 = v24 - 1;
      else
        v19 = 0LL;
      NtfsPreloadAllocation(a1, a2, v19, v16);
      if ( a4 )
        v13 = NtfsDeallocateClusters(a1, *(_QWORD *)(a2 + 176), a2, a3, (LONGLONG)a3 + a4 - 1, (_QWORD *)(a2 + 456));
      v20 = a6;
      if ( a6
        && (unsigned __int8)NtfsAllocateClusters(a1, *(_QWORD *)(a2 + 176), a2, v14, 1, a6, a7, a8, 0, 0, (__int64)&a6) )
      {
        v13 = 1;
      }
      if ( v13 )
      {
        a6 = v16 - v24 + 1;
        memset(v23, 0, 0x58uLL);
        v21 = 1;
        if ( !NtfsLookupInFileRecord(
                a1,
                *(_QWORD *)(a2 + 168),
                (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
                *(_DWORD *)(a2 + 240),
                (PCUNICODE_STRING)(a2 + 248),
                0LL,
                0,
                0LL,
                0,
                (__int64)v23)
          && (*(_DWORD *)(a2 + 496) & 4) == 0 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 69536, v22, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
          NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA900010FA0LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 69536LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 69536LL);
        }
        NtfsAddAttributeAllocation(a1, a2, (__int64)v23, &v24, &a6, 0);
      }
      else
      {
        v21 = 0;
      }
      if ( v21 )
        NtfsCleanupAttributeContext(v20, v23);
    }
  }
}
