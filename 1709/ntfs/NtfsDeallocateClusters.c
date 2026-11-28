/*
 * XREFs of NtfsDeallocateClusters @ 0x1C010EE4C
 * Callers:
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsAllocateClustersPriv @ 0x1C0109548 (NtfsAllocateClustersPriv.c)
 *     NtfsReallocateRange @ 0x1C010F95C (NtfsReallocateRange.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsReserveClusters @ 0x1C0008E7C (NtfsReserveClusters.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C0014B30 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsRemoveNtfsMcbEntry @ 0x1C00168F0 (NtfsRemoveNtfsMcbEntry.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0017FAC (NtfsAcquireResourceExclusive.c)
 *     NtfsWriteBytes @ 0x1C0026520 (NtfsWriteBytes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_q @ 0x1C003CE24 (WPP_SF_q.c)
 *     WPP_SF_qqqqxx @ 0x1C003CEDC (WPP_SF_qqqqxx.c)
 *     WPP_SF_qqxxDxx @ 0x1C003D1B8 (WPP_SF_qqxxDxx.c)
 *     WPP_SF_qxxx @ 0x1C003D254 (WPP_SF_qxxx.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     WPP_SF_qqq @ 0x1C003E1C0 (WPP_SF_qqq.c)
 *     NtfsScanEntireBitmap @ 0x1C010B430 (NtfsScanEntireBitmap.c)
 *     NtfsCheckForTrimThrottling @ 0x1C010C5E8 (NtfsCheckForTrimThrottling.c)
 *     NtfsFreeBitmapRun @ 0x1C010DB98 (NtfsFreeBitmapRun.c)
 *     NtfsGetDeallocatedClusters @ 0x1C010F720 (NtfsGetDeallocatedClusters.c)
 *     NtfsInitializeMftZone @ 0x1C0131918 (NtfsInitializeMftZone.c)
 *     NtfsExtendAllocationForTrim @ 0x1C01AEC6C (NtfsExtendAllocationForTrim.c)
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
  LONGLONG v11; // r8
  LONGLONG v12; // rbx
  __int64 DeallocatedClusters; // rax
  char v14; // al
  __int64 v15; // rcx
  LONGLONG v16; // rax
  __int64 v17; // rcx
  LONGLONG v18; // rax
  bool v19; // sf
  char v20; // cl
  __int64 v21; // rcx
  struct _ERESOURCE *v22; // rcx
  int v23; // eax
  NTSTATUS CompressionWorkSpaceSize; // ebx
  unsigned __int64 v25; // rcx
  SIZE_T v26; // rdx
  unsigned int v27; // ebx
  char *PoolWithTag; // r14
  __int64 v29; // rax
  UCHAR *v30; // rsi
  char *v31; // rdi
  unsigned __int8 v32; // si
  __int64 v34; // rdi
  ULONG CompressedBufferSize[2]; // [rsp+20h] [rbp-D8h]
  ULONG UncompressedChunkSize[2]; // [rsp+28h] [rbp-D0h]
  PULONG FinalCompressedSize; // [rsp+30h] [rbp-C8h]
  PVOID WorkSpace; // [rsp+38h] [rbp-C0h]
  PVOID WorkSpacea; // [rsp+38h] [rbp-C0h]
  __int64 v40; // [rsp+40h] [rbp-B8h]
  unsigned __int8 v41; // [rsp+50h] [rbp-A8h]
  char v42; // [rsp+52h] [rbp-A6h]
  LONGLONG SectorCount; // [rsp+58h] [rbp-A0h] BYREF
  char v44; // [rsp+60h] [rbp-98h]
  LONGLONG v45; // [rsp+68h] [rbp-90h] BYREF
  LONGLONG Lbn; // [rsp+70h] [rbp-88h]
  __int64 v47; // [rsp+78h] [rbp-80h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+80h] [rbp-78h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+84h] [rbp-74h] BYREF
  LONGLONG v50; // [rsp+88h] [rbp-70h] BYREF
  LONGLONG v51; // [rsp+90h] [rbp-68h] BYREF
  LONGLONG v52; // [rsp+98h] [rbp-60h] BYREF
  __int64 v53; // [rsp+A0h] [rbp-58h]
  LONGLONG v54; // [rsp+A8h] [rbp-50h]
  LONGLONG v55; // [rsp+B0h] [rbp-48h]
  __int64 v57; // [rsp+118h] [rbp+20h]

  v57 = (__int64)a4;
  v6 = (__int64)a4;
  v7 = a3;
  v10 = 0LL;
  v45 = 0LL;
  v41 = 0;
  v42 = 0;
  v47 = 0LL;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    v40 = a5;
    WorkSpace = a4;
    FinalCompressedSize = (PULONG)(a3 + 384);
    *(_QWORD *)UncompressedChunkSize = a3;
    CompressedBufferSize[1] = HIDWORD(a2);
    WPP_SF_qqqqxx(*((_QWORD *)WPP_GLOBAL_Control + 3));
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
  {
    WPP_SF_qxxx(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xDu,
      *(_QWORD *)(v7 + 168),
      a2,
      *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
      v6,
      a5,
      WorkSpace,
      v40);
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 72), 0);
  NtfsCheckForTrimThrottling(a1);
  if ( (*(_DWORD *)(a2 + 4) & 0x80u) != 0 )
    NtfsScanEntireBitmap(a1, a2, 0);
  v53 = v6;
  v54 = v55;
  while ( v6 <= a5 && NtfsLookupNtfsMcbEntryWithSyncFlag(v7 + 384, v6, &v52, &SectorCount, 0LL, 0LL, 0LL, 0LL) )
  {
    v11 = v52;
    Lbn = v52;
    if ( v52 != -1 )
    {
      v12 = SectorCount;
      if ( SectorCount + v6 > a5 )
      {
        v12 = a5 - v6 + 1;
        SectorCount = v12;
      }
      if ( (*(_DWORD *)(v7 + 496) & 0x800000) != 0
        || *(_DWORD *)(v7 + 240) == 128 && *(_DWORD *)(v7 + 436) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
      {
        v20 = *(_BYTE *)(a2 + 480);
        if ( (unsigned __int64)(v12 << v20) > 0xFFFFFFFF )
        {
          v12 = 0xFFFFFFFFuLL >> v20;
          SectorCount = 0xFFFFFFFFuLL >> v20;
        }
      }
      v50 = v52;
      v51 = v12;
      if ( *(_DWORD *)(a2 + 312) != 1 )
      {
        NtfsExtendAllocationForTrim(a1, a2, &v50, &v51);
        v11 = v50;
        Lbn = v50;
        v12 = v51;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        WPP_SF_qxxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          v11,
          a2,
          *(_QWORD *)(*(_QWORD *)(v7 + 168) + 8LL),
          v11,
          v12);
      }
      DeallocatedClusters = NtfsGetDeallocatedClusters(a1, a2, 0LL);
      v47 = DeallocatedClusters;
      if ( DeallocatedClusters )
      {
        FsRtlAddBaseMcbEntry((PBASE_MCB)(DeallocatedClusters + 16), Lbn, Lbn, v12);
        v14 = 0;
      }
      else
      {
        v14 = 1;
      }
      if ( v14 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
          && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
        {
          WPP_SF_q(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0xFu,
            (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
            a2);
        }
        *(_DWORD *)(a1 + 352) = 6;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 265055LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 265055LL);
      }
      v15 = v47;
      *(_QWORD *)(v47 + 48) += v12;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
      {
        LODWORD(WorkSpacea) = *(_DWORD *)(v15 + 56);
        WPP_SF_qqxxDxx(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          *(_QWORD *)(a2 + 304),
          (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
          a2,
          v15,
          *(_QWORD *)(v15 + 40),
          *(_QWORD *)(v15 + 48),
          WorkSpacea,
          *(_QWORD *)(a2 + 304),
          *(_QWORD *)(a2 + 304) + v12);
      }
      *(_QWORD *)(a2 + 304) += v12;
      *(_QWORD *)(a1 + 144) += v12;
      v45 = v12;
      v16 = Lbn;
      v54 = v12 + Lbn;
      v55 = v12 + Lbn;
      *(_DWORD *)(a1 + 4) |= 0x1000u;
      NtfsFreeBitmapRun(a1, a2, v16, &v45);
      v41 = 1;
      v44 = 1;
      if ( *(_DWORD *)(v7 + 436) && !*(_BYTE *)(v7 + 444) && (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
        NtfsReserveClusters(a1, v7, v6 << *(_DWORD *)(a2 + 480), (_DWORD)SectorCount << *(_DWORD *)(a2 + 480), 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x4000) != 0
        && *(__int64 *)(a2 + 288) >> 4 < *(_QWORD *)(a2 + 296)
        && NtfsAcquireResourceExclusive(v17, *(_QWORD *)(a2 + 48), 0) )
      {
        NtfsScanEntireBitmap(a1, a2, 1);
        NtfsInitializeMftZone(a1, a2, 0LL);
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
          v42 = 1;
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
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)CompressionWorkSpaceSize, 265192LL);
            NtfsRaiseStatusInternal(a1, CompressionWorkSpaceSize, 0, 0, 265192LL);
          }
          v25 = 2LL * *(unsigned int *)(a2 + 348);
          Lbn = v25;
          if ( v25 > 0xFFFFFFFF )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265197LL);
            ExRaiseStatus(-1073741437);
          }
          v26 = (unsigned int)v25 + CompressBufferWorkSpaceSize;
          if ( (unsigned int)v26 < (unsigned int)v25 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225859LL, 265201LL);
            ExRaiseStatus(-1073741437);
          }
          v27 = v25 + CompressBufferWorkSpaceSize;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v26, 0x4246744Eu);
          v29 = *(unsigned int *)(a2 + 348);
          v30 = (UCHAR *)&PoolWithTag[v29];
          v31 = &PoolWithTag[v29 + v29];
          memset(PoolWithTag, 0, v27);
          RtlCompressBuffer(
            (unsigned __int8)*(_WORD *)(a3 + 444) + 1,
            (PUCHAR)PoolWithTag,
            *(_DWORD *)(a2 + 348),
            v30,
            *(_DWORD *)(a2 + 348),
            0x1000u,
            &CompressFragmentWorkSpaceSize,
            v31);
          v7 = a3;
          NtfsWriteBytes(
            a1,
            a2,
            a3,
            (LARGE_INTEGER)(v57 << *(_BYTE *)(a2 + 480)),
            (char *)v30,
            *(_DWORD *)(a2 + 348),
            256);
          ExFreePoolWithTag(PoolWithTag, 0);
          v6 = v57;
          if ( SectorCount > 1 )
            NtfsWriteBytes(
              a1,
              a2,
              a3,
              (LARGE_INTEGER)((v57 + 1) << *(_DWORD *)(a2 + 480)),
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
        v18 = SectorCount << *(_BYTE *)(a2 + 480);
        v19 = *a6 - v18 < 0;
        *a6 -= v18;
        if ( v19 )
          *a6 = 0LL;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 784));
      }
      NtfsRemoveNtfsMcbEntry((_QWORD *)(v7 + 384), v6, SectorCount);
      if ( v7 + 384 == *(_QWORD *)(a2 + 48) + 384LL || v7 + 384 == *(_QWORD *)(a2 + 200) + 384LL )
        FsRtlAddLargeMcbEntry((PLARGE_MCB)(v7 + 640), v6, v52, SectorCount);
      v10 = v45;
    }
    v6 += SectorCount;
    v57 = v6;
    v53 = v6;
  }
  if ( v42 )
    *(_DWORD *)(a1 + 12) &= ~0x40000u;
  if ( v10 )
  {
    v34 = v47;
    FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v47 + 16), v54 - v10, v10);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x100000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
    {
      WPP_SF_qqq(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x11u,
        (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
        a2,
        *(_QWORD *)(a2 + 304),
        *(_QWORD *)(a2 + 304) - v10,
        FinalCompressedSize);
    }
    *(_QWORD *)(v34 + 48) -= v10;
    *(_QWORD *)(a2 + 304) -= v10;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 72) + 168LL));
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) == 0
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 4u
    || a1 && (*(_DWORD *)(a1 + 12) & 0x100000) != 0 )
  {
    return v41;
  }
  v32 = v41;
  CompressedBufferSize[0] = v41;
  WPP_SF_qD(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    0x12u,
    (__int64)&WPP_59724363cc3c38f1f4189f09669e1424_Traceguids,
    a1,
    *(_QWORD *)CompressedBufferSize,
    *(_QWORD *)UncompressedChunkSize);
  return v32;
}
