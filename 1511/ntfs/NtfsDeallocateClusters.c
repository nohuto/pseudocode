/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00AE6AC
 * Callers:
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsReallocateRange @ 0x1C00A0D38 (NtfsReallocateRange.c)
 *     NtfsAllocateClustersPriv @ 0x1C00AF830 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     NtfsWriteBytes @ 0x1C0001FC0 (NtfsWriteBytes.c)
 *     NtfsReserveClusters @ 0x1C0005E68 (NtfsReserveClusters.c)
 *     RtlULongAdd @ 0x1C000AA40 (RtlULongAdd.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C000AA54 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C000FB20 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     WPP_SF_q @ 0x1C0037D2C (WPP_SF_q.c)
 *     WPP_SF_qqqqxx @ 0x1C0037DD8 (WPP_SF_qqqqxx.c)
 *     WPP_SF_qqq @ 0x1C0038038 (WPP_SF_qqq.c)
 *     WPP_SF_qxxx @ 0x1C003808C (WPP_SF_qxxx.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00AE5D4 (NtfsGetDeallocatedClusters.c)
 *     NtfsFreeBitmapRun @ 0x1C00AF05C (NtfsFreeBitmapRun.c)
 *     NtfsCheckForTrimThrottling @ 0x1C0101980 (NtfsCheckForTrimThrottling.c)
 *     NtfsInitializeMftZone @ 0x1C0114DE0 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0114F30 (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01860D8 (NtfsExtendAllocationForTrim.c)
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
  _QWORD *DeallocatedClusters; // rax
  char v15; // al
  int v16; // eax
  __int64 v17; // rcx
  LONGLONG v18; // rax
  bool v19; // sf
  char v20; // cl
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  int v23; // eax
  int CompressionWorkSpaceSize; // ebx
  unsigned __int64 v25; // rcx
  ULONG v26; // ebx
  char *PoolWithTag; // r14
  __int64 v28; // rax
  UCHAR *v29; // rsi
  char *v30; // rdi
  unsigned __int8 v31; // si
  _QWORD *v33; // rdi
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-C8h]
  ULONG UncompressedChunkSize[2]; // [rsp+28h] [rbp-C0h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-B8h]
  PVOID WorkSpace; // [rsp+38h] [rbp-B0h]
  __int64 v38; // [rsp+40h] [rbp-A8h]
  unsigned __int8 v39; // [rsp+50h] [rbp-98h]
  char v40; // [rsp+51h] [rbp-97h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-90h] BYREF
  char v42; // [rsp+60h] [rbp-88h]
  ULONG pulResult; // [rsp+64h] [rbp-84h] BYREF
  __int64 v44; // [rsp+68h] [rbp-80h]
  LONGLONG v45; // [rsp+70h] [rbp-78h]
  LONGLONG Lbn; // [rsp+78h] [rbp-70h]
  _QWORD *v47; // [rsp+80h] [rbp-68h]
  LONGLONG v48; // [rsp+88h] [rbp-60h] BYREF
  ULONG CompressBufferWorkSpaceSize; // [rsp+90h] [rbp-58h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+94h] [rbp-54h] BYREF
  LONGLONG v51; // [rsp+98h] [rbp-50h] BYREF
  LONGLONG v52; // [rsp+A0h] [rbp-48h] BYREF
  LONGLONG v53; // [rsp+A8h] [rbp-40h]
  __int64 v54; // [rsp+B0h] [rbp-38h]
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
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v54 = v6;
  v53 = v55;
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
        v20 = *(_BYTE *)(a2 + 472);
        if ( (unsigned __int64)(v13 << v20) > 0xFFFFFFFF )
        {
          v13 = 0xFFFFFFFFuLL >> v20;
          SectorCount = 0xFFFFFFFFuLL >> v20;
        }
      }
      v48 = v52;
      v51 = v13;
      if ( *(_DWORD *)(a2 + 304) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v48, &v51);
        v12 = v48;
        Lbn = v48;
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
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, (__int64 *)a2, 0);
      v47 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 2), Lbn, Lbn, v13);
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
            (__int64)&WPP_97f196f63341bfe14c531a99d3385dfe_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741432, 264816);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 264816LL);
      }
      v47[6] += v13;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qqq(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_97f196f63341bfe14c531a99d3385dfe_Traceguids,
          a2,
          *(_QWORD *)(a2 + 296),
          *(_QWORD *)(a2 + 296) + v13);
      }
      *(_QWORD *)(a2 + 296) += v13;
      *(_QWORD *)(a1 + 144) += v13;
      v45 = v13;
      v16 = Lbn;
      v53 = v13 + Lbn;
      v55 = v13 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v16, CompressedBufferSize[0]);
      v39 = 1;
      v42 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 472), (_DWORD)SectorCount << *(_DWORD *)(a2 + 472), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 280) >> 4 < *(_QWORD *)(a2 + 288)
        && NtfsAcquireResourceExclusive(v17, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1LL);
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
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 264947);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 264947LL);
          }
          v25 = 2LL * *(unsigned int *)(a2 + 340);
          Lbn = v25;
          if ( v25 > 0xFFFFFFFF )
          {
            pulResult = -1;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 264952);
            ExRaiseStatus(-1073741437);
          }
          pulResult = v25;
          if ( RtlULongAdd(v25, CompressBufferWorkSpaceSize, &pulResult) < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741437, 264956);
            ExRaiseStatus(-1073741437);
          }
          v26 = pulResult;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, pulResult, 0x4246744Eu);
          v28 = *(unsigned int *)(a2 + 340);
          v29 = (UCHAR *)&PoolWithTag[v28];
          v30 = &PoolWithTag[v28 + v28];
          memset(PoolWithTag, 0, v26);
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 340),
            v29,
            *(_DWORD *)(a2 + 340),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v30);
          v7 = a3;
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v44 << *(_BYTE *)(a2 + 472)),
            (char *)v29,
            *(_DWORD *)(a2 + 340),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v44;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v44 + 1) << *(_DWORD *)(a2 + 472)),
              0LL,
              ((_DWORD)SectorCount - 1) << *(_DWORD *)(a2 + 472),
              256);
        }
        else
        {
          NtfsWriteBytes(
            a1,
            a2,
            v7,
            (LARGE_INTEGER)(v6 << *(_DWORD *)(a2 + 472)),
            0LL,
            (_DWORD)SectorCount << *(_DWORD *)(a2 + 472),
            256);
        }
      }
      if ( a6 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
        v18 = SectorCount << *(_BYTE *)(a2 + 472);
        v19 = *a6 - v18 < 0;
        *a6 -= v18;
        if ( v19 )
          *a6 = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 728));
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v7 + 384 == *(_QWORD *)(a2 + 48) + 384LL || v7 + 384 == *(_QWORD *)(a2 + 192) + 384LL )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 632), v6, v52, SectorCount);
      v10 = v45;
    }
    v6 += SectorCount;
    v44 = v6;
    v54 = v6;
  }
  if ( v40 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v33 = v47;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v47 + 2), v53 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_97f196f63341bfe14c531a99d3385dfe_Traceguids,
        a2,
        *(_QWORD *)(a2 + 296),
        *(_QWORD *)(a2 + 296) - v10,
        FinalCompressedSize);
    }
    v33[6] -= v10;
    *(_QWORD *)(a2 + 296) -= v10;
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
    (__int64)&WPP_97f196f63341bfe14c531a99d3385dfe_Traceguids,
    a1,
    *(_QWORD *)CompressedBufferSize,
    *(_QWORD *)UncompressedChunkSize);
  return v31;
}
