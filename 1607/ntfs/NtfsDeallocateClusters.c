/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00A78F0
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsAllocateClustersPriv @ 0x1C00E4F54 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1C01119EC (NtfsReallocateRange.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C0005654 (NtfsRemoveNtfsMcbEntry.c)
 *     RtlULongAdd @ 0x1C00060BC (RtlULongAdd.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0006340 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsWriteBytes @ 0x1C001680C (NtfsWriteBytes.c)
 *     NtfsReserveClusters @ 0x1C001B768 (NtfsReserveClusters.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     WPP_SF_q @ 0x1C00355C0 (WPP_SF_q.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     WPP_SF_qqqqxx @ 0x1C00356B8 (WPP_SF_qqqqxx.c)
 *     WPP_SF_qxxx @ 0x1C0035978 (WPP_SF_qxxx.c)
 *     WPP_SF_qqq @ 0x1C00369BC (WPP_SF_qqq.c)
 *     NtfsFreeBitmapRun @ 0x1C00A81CC (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00A84C8 (NtfsGetDeallocatedClusters.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00A86A4 (NtfsCheckForTrimThrottling.c)
 *     NtfsInitializeMftZone @ 0x1C011BD1C (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C011BE68 (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C017B884 (NtfsExtendAllocationForTrim.c)
 */

unsigned __int8 __fastcall NtfsDeallocateClusters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        LONGLONG a5,
        _QWORD *a6)
{
  __int64 v6; // r14
  __int64 v7; // rdi
  LONGLONG v10; // rbx
  PDEVICE_OBJECT v11; // r8
  LONGLONG v12; // r8
  LONGLONG v13; // rbx
  __int64 DeallocatedClusters; // rax
  char v15; // al
  int v16; // eax
  __int64 v17; // rcx
  LONGLONG v18; // rax
  bool v19; // sf
  char v20; // cl
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  int v23; // eax
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v25; // rcx
  ULONG v26; // ebx
  char *PoolWithTag; // r14
  __int64 v28; // rax
  UCHAR *v29; // rsi
  char *v30; // rdi
  unsigned __int8 v31; // si
  __int64 v33; // rdi
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-C8h]
  ULONG UncompressedChunkSize[2]; // [rsp+28h] [rbp-C0h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-B8h]
  PVOID WorkSpace; // [rsp+38h] [rbp-B0h]
  __int64 v38; // [rsp+40h] [rbp-A8h]
  unsigned __int8 v39; // [rsp+50h] [rbp-98h]
  char v40; // [rsp+52h] [rbp-96h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-90h] BYREF
  char v42; // [rsp+60h] [rbp-88h]
  ULONG pulResult; // [rsp+64h] [rbp-84h] BYREF
  __int64 v44; // [rsp+68h] [rbp-80h]
  LONGLONG v45; // [rsp+70h] [rbp-78h]
  LONGLONG Lbn; // [rsp+78h] [rbp-70h]
  __int64 v47; // [rsp+80h] [rbp-68h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+88h] [rbp-60h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+8Ch] [rbp-5Ch] BYREF
  LONGLONG v50; // [rsp+90h] [rbp-58h] BYREF
  LONGLONG v51; // [rsp+98h] [rbp-50h] BYREF
  LONGLONG v52; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v53; // [rsp+A8h] [rbp-40h]
  LONGLONG v54; // [rsp+B0h] [rbp-38h]
  LONGLONG v55; // [rsp+B8h] [rbp-30h]

  v6 = (__int64)a4;
  v44 = (__int64)a4;
  v7 = a3;
  v10 = 0LL;
  v45 = 0LL;
  v39 = 0;
  v40 = 0;
  v47 = 0LL;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v38 = a5;
    WorkSpace = a4;
    FinalCompressedSize = (PULONG)(v7 + 384);
    *(_QWORD *)UncompressedChunkSize = v7;
    CompressedBufferSize[1] = HIDWORD(a2);
    WPP_SF_qqqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
    v11 = WPP_GLOBAL_Control;
  }
  if ( v11 != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)v11 + 11) & 0x100000) != 0
    && *((_BYTE *)v11 + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qxxx(
      *((_QWORD *)v11 + 3),
      0xDu,
      (__int64)v11,
      a2,
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
      v6,
      a5,
      WorkSpace,
      v38);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2);
  v53 = v6;
  v54 = v55;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v52, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
  {
    v12 = v52;
    Lbn = v52;
    if ( v52 != -1 )
    {
      v13 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v13 = a5 - v6 + 1;
        SectorCount = v13;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 240) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        v20 = *(_BYTE *)(a2 + 480);
        if ( (unsigned __int64)(v13 << v20) > 0xFFFFFFFF )
        {
          v13 = 0xFFFFFFFFuLL >> v20;
          SectorCount = 0xFFFFFFFFuLL >> v20;
        }
      }
      v50 = v52;
      v51 = v13;
      if ( *(_DWORD *)(a2 + 312) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v50, &v51);
        v12 = v50;
        Lbn = v50;
        v13 = v51;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          v12,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v12,
          v13);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
      v47 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 16), Lbn, Lbn, v13);
        v15 = 0;
      }
      else
      {
        v15 = 1;
      }
      if ( v15 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 264818LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 264818LL);
      }
      *(_QWORD *)(v47 + 48) += v13;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
          a2,
          *(_QWORD *)(a2 + 304),
          *(_QWORD *)(a2 + 304) + v13);
      }
      *(_QWORD *)(a2 + 304) += v13;
      *(_QWORD *)(a1 + 144) += v13;
      v45 = v13;
      v16 = Lbn;
      v54 = v13 + Lbn;
      v55 = v13 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v16, CompressedBufferSize[0]);
      v39 = 1;
      v42 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 480), (_DWORD)SectorCount << *(_DWORD *)(a2 + 480), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 288) >> 4 < *(_QWORD *)(a2 + 296)
        && NtfsAcquireResourceExclusive(v17, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2);
        NtfsInitializeMftZone(a1, a2);
        v21 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v21 == 1794 )
          v22 = (struct _ERESOURCE *)(*(_QWORD *)(v21 + 96) + 64LL);
        else
          v22 = *(struct _ERESOURCE **)(v21 + 8);
        ExReleaseResourceLite(v22);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v23 = *(_DWORD *)(a1 + 12);
        if ( (v23 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 12) = v23 | 0x40000;
          v40 = 1;
        }
        if ( (unsigned __int8)*(_WORD *)(v7 + 444) )
        {
          CompressionWorkSpaceSize = RtlGetCompressionWorkSpaceSize(
                                       (unsigned __int8)*(_WORD *)(v7 + 444) + 1,
                                       &CompressBufferWorkSpaceSize,
                                       &CompressFragmentWorkSpaceSize);
          if ( CompressionWorkSpaceSize < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 264949LL);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 264949LL);
          }
          v25 = 2LL * *(unsigned int *)(a2 + 348);
          Lbn = v25;
          if ( v25 > 0xFFFFFFFF )
          {
            pulResult = -1;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 264954LL);
            ExRaiseStatus(-1073741437);
          }
          pulResult = v25;
          if ( RtlULongAdd(v25, CompressBufferWorkSpaceSize, &pulResult) < 0 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 264958LL);
            ExRaiseStatus(-1073741437);
          }
          v26 = pulResult;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4246744Eu);
          v28 = *(unsigned int *)(a2 + 348);
          v29 = (UCHAR *)&PoolWithTag[v28];
          v30 = &PoolWithTag[v28 + v28];
          memset(PoolWithTag, 0, v26);
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 348),
            v29,
            *(_DWORD *)(a2 + 348),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v30);
          v7 = a3;
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v44 << *(_BYTE *)(a2 + 480)),
            (char *)v29,
            *(_DWORD *)(a2 + 348),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v44;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v44 + 1) << *(_DWORD *)(a2 + 480)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 480),
              256);
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 480)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 480),
            256);
        }
      }
      if ( a6 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
        v18 = SectorCount << *(_BYTE *)(a2 + 480);
        v19 = *a6 - v18 < 0;
        *a6 -= v18;
        if ( v19 )
          *a6 = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 736));
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v7 + 384 == *(_QWORD *)(a2 + 48) + 384LL || v7 + 384 == *(_QWORD *)(a2 + 200) + 384LL )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 632), v6, v52, SectorCount);
      v10 = v45;
    }
    v6 += SectorCount;
    v44 = v6;
    v53 = v6;
  }
  if ( v40 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v33 = v47;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v47 + 16), v54 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
        a2,
        *(_QWORD *)(a2 + 304),
        *(_QWORD *)(a2 + 304) - v10,
        FinalCompressedSize);
    }
    *(_QWORD *)(v33 + 48) -= v10;
    *(_QWORD *)(a2 + 304) -= v10;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    return v39;
  }
  v31 = v39;
  CompressedBufferSize[0] = v39;
  WPP_SF_qD(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    0x12u,
    (__int64)&WPP_92327365ce0136e71695bc95a79bbed6_Traceguids,
    a1,
    *(_QWORD *)CompressedBufferSize,
    *(_QWORD *)UncompressedChunkSize);
  return v31;
}
