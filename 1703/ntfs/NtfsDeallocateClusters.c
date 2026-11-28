/*
 * XREFs of NtfsDeallocateClusters @ 0x1C00D55E0
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C00D40DC (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1C00DF268 (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsReserveClusters @ 0x1C0002280 (NtfsReserveClusters.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsWriteBytes @ 0x1C000416C (NtfsWriteBytes.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0010F50 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C001214C (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     WPP_SF_q @ 0x1C003901C (WPP_SF_q.c)
 *     WPP_SF_qqqqxx @ 0x1C00390D4 (WPP_SF_qqqqxx.c)
 *     WPP_SF_qqxxDxx @ 0x1C00393B0 (WPP_SF_qqxxDxx.c)
 *     WPP_SF_qxxx @ 0x1C003944C (WPP_SF_qxxx.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003A440 (WPP_SF_qqq.c)
 *     NtfsFreeBitmapRun @ 0x1C00D5EBC (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C00D8724 (NtfsGetDeallocatedClusters.c)
 *     NtfsCheckForTrimThrottling @ 0x1C00D92E8 (NtfsCheckForTrimThrottling.c)
 *     NtfsInitializeMftZone @ 0x1C0128598 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C01286EC (NtfsScanEntireBitmap.c)
 *     NtfsExtendAllocationForTrim @ 0x1C019B580 (NtfsExtendAllocationForTrim.c)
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
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  LONGLONG v19; // rax
  bool v20; // sf
  char v21; // cl
  __int64 v22; // rcx
  struct _ERESOURCE *v23; // rcx
  int v24; // eax
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v26; // rcx
  SIZE_T v27; // rdx
  unsigned int v28; // ebx
  char *PoolWithTag; // r14
  __int64 v30; // rax
  UCHAR *v31; // rsi
  char *v32; // rdi
  unsigned __int8 v33; // si
  __int64 v35; // rdi
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-D8h]
  ULONG UncompressedChunkSize[2]; // [rsp+28h] [rbp-D0h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-C8h]
  PVOID WorkSpace; // [rsp+38h] [rbp-C0h]
  PVOID WorkSpacea; // [rsp+38h] [rbp-C0h]
  __int64 v41; // [rsp+40h] [rbp-B8h]
  unsigned __int8 v42; // [rsp+50h] [rbp-A8h]
  char v43; // [rsp+52h] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-A0h] BYREF
  char v45; // [rsp+60h] [rbp-98h]
  LONGLONG v46; // [rsp+68h] [rbp-90h] BYREF
  LONGLONG Lbn; // [rsp+70h] [rbp-88h]
  __int64 v48; // [rsp+78h] [rbp-80h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+80h] [rbp-78h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+84h] [rbp-74h] BYREF
  LONGLONG v51; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v52; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v53; // [rsp+98h] [rbp-60h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-58h]
  LONGLONG v55; // [rsp+A8h] [rbp-50h]
  LONGLONG v56; // [rsp+B0h] [rbp-48h]
  __int64 v58; // [rsp+118h] [rbp+20h]

  v58 = (__int64)a4;
  v6 = (__int64)a4;
  v7 = a3;
  v10 = 0LL;
  v46 = 0LL;
  v42 = 0;
  v43 = 0;
  v48 = 0LL;
  v11 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v41 = a5;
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
      v41);
  }
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0LL);
  v54 = v6;
  v55 = v56;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v53, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
  {
    v12 = v53;
    Lbn = v53;
    if ( v53 != -1 )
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
        v21 = *(_BYTE *)(a2 + 480);
        if ( (unsigned __int64)(v13 << v21) > 0xFFFFFFFF )
        {
          v13 = 0xFFFFFFFFuLL >> v21;
          SectorCount = 0xFFFFFFFFuLL >> v21;
        }
      }
      v51 = v53;
      v52 = v13;
      if ( *(_DWORD *)(a2 + 312) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v51, &v52);
        v12 = v51;
        Lbn = v51;
        v13 = v52;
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
      v48 = DeallocatedClusters;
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
            (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 264828LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 264828LL);
      }
      v16 = v48;
      *(_QWORD *)(v48 + 48) += v13;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(WorkSpacea) = *(_DWORD *)(v16 + 56);
        WPP_SF_qqxxDxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(_QWORD *)(a2 + 304),
          (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
          a2,
          v16,
          *(_QWORD *)(v16 + 40),
          *(_QWORD *)(v16 + 48),
          WorkSpacea,
          *(_QWORD *)(a2 + 304),
          *(_QWORD *)(a2 + 304) + v13);
      }
      *(_QWORD *)(a2 + 304) += v13;
      *(_QWORD *)(a1 + 144) += v13;
      v46 = v13;
      v17 = Lbn;
      v55 = v13 + Lbn;
      v56 = v13 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v17, (unsigned int)&v46, CompressedBufferSize[0]);
      v42 = 1;
      v45 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 480), (_DWORD)SectorCount << *(_DWORD *)(a2 + 480), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 288) >> 4 < *(_QWORD *)(a2 + 296)
        && NtfsAcquireResourceExclusive(v18, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1LL);
        NtfsInitializeMftZone(a1, a2);
        v22 = *(_QWORD *)(a2 + 48);
        if ( *(_WORD *)v22 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v22 + 96) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(v22 + 8);
        ExReleaseResourceLite(v23);
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0 )
      {
        v24 = *(_DWORD *)(a1 + 12);
        if ( (v24 & 0x40000) == 0 )
        {
          *(_DWORD *)(a1 + 12) = v24 | 0x40000;
          v43 = 1;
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
              NtfsStatusTraceAndDebugInternal(a1, CompressionWorkSpaceSize, 264965LL);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 264965LL);
          }
          v26 = 2LL * *(unsigned int *)(a2 + 348);
          Lbn = v26;
          if ( v26 > 0xFFFFFFFF )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 264970LL);
            ExRaiseStatus(-1073741437);
          }
          v27 = (unsigned int)v26 + CompressBufferWorkSpaceSize;
          if ( (unsigned int)v27 < (unsigned int)v26 )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 264974LL);
            ExRaiseStatus(-1073741437);
          }
          v28 = v26 + CompressBufferWorkSpaceSize;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v27, 0x4246744Eu);
          v30 = *(unsigned int *)(a2 + 348);
          v31 = (UCHAR *)&PoolWithTag[v30];
          v32 = &PoolWithTag[v30 + v30];
          memset(PoolWithTag, 0, v28);
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 348),
            v31,
            *(_DWORD *)(a2 + 348),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v32);
          v7 = a3;
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v58 << *(_BYTE *)(a2 + 480)),
            (char *)v31,
            *(_DWORD *)(a2 + 348),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v58;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v58 + 1) << *(_DWORD *)(a2 + 480)),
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
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
        v19 = SectorCount << *(_BYTE *)(a2 + 480);
        v20 = *a6 - v19 < 0;
        *a6 -= v19;
        if ( v20 )
          *a6 = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v7 + 384 == *(_QWORD *)(a2 + 48) + 384LL || v7 + 384 == *(_QWORD *)(a2 + 200) + 384LL )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 632), v6, v53, SectorCount);
      v10 = v46;
    }
    v6 += SectorCount;
    v58 = v6;
    v54 = v6;
  }
  if ( v43 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v35 = v48;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v48 + 16), v55 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
        a2,
        *(_QWORD *)(a2 + 304),
        *(_QWORD *)(a2 + 304) - v10,
        FinalCompressedSize);
    }
    *(_QWORD *)(v35 + 48) -= v10;
    *(_QWORD *)(a2 + 304) -= v10;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL), v12);
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    return v42;
  }
  v33 = v42;
  CompressedBufferSize[0] = v42;
  WPP_SF_qD(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    0x12u,
    (__int64)&WPP_1bb25bdf6bec3cb1550f184e0afde744_Traceguids,
    a1,
    *(_QWORD *)CompressedBufferSize,
    *(_QWORD *)UncompressedChunkSize);
  return v33;
}
