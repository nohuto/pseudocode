/*
 * XREFs of NtfsAddAllocation @ 0x1C00E2CC4
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C000FB58 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x1C003B4E4 (NtfsGrowMftsAttributeListAllocation.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C00A0508 (NtfsAllocateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsExtendBitmap @ 0x1C017B978 (NtfsExtendBitmap.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsGetAllocationHint @ 0x1C000FC64 (NtfsGetAllocationHint.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateClusters @ 0x1C00E4E8C (NtfsAllocateClusters.c)
 *     NtfsPreAllocateClusters @ 0x1C00E6D84 (NtfsPreAllocateClusters.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01ACD90 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        __int64 a7)
{
  char v9; // r13
  __int64 v10; // r15
  __int64 AllocationHint; // r14
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // r9
  int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  char v22; // al
  int v23; // r9d
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // r14
  int Clusters; // ebx
  __int64 v30; // rax
  __int64 v31; // rdx
  __int64 v32; // rax
  size_t v33; // [rsp+40h] [rbp-D8h]
  char v34; // [rsp+51h] [rbp-C7h]
  __int64 v35; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+60h] [rbp-B8h]
  __int64 v37; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-A8h]
  __int64 v39[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v41; // [rsp+138h] [rbp+20h]

  v41 = a4;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 64);
  v38 = v10;
  AllocationHint = -1LL;
  v37 = -1LL;
  v34 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x10) == 0 )
  {
    v12 = a4 + a5;
    v36 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || HIDWORD(v12) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 67469LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67469LL);
    }
    v13 = (unsigned int)v12 - 1LL;
    NtfsPreloadAllocationInternal(a1, a3, 0, a4, v13, 0LL);
    if ( (v41 + a5) << *(_BYTE *)(v10 + 480) > *(_QWORD *)(a3 + 24) )
    {
      v9 = 1;
      if ( v41 > 0 )
      {
        AllocationHint = NtfsGetAllocationHint(a1, a3, v41);
        v37 = AllocationHint;
      }
    }
    NtfsSnapshotScb(a1, a3);
    v14 = *(_QWORD *)(a3 + 480);
    if ( v14 )
    {
      if ( v41 < *(_QWORD *)(v14 + 64) )
        *(_QWORD *)(v14 + 64) = v41;
      v36 = v13;
      v15 = *(_QWORD *)(a3 + 480);
      v10 = v38;
      if ( v13 > *(_QWORD *)(v15 + 72) )
      {
        if ( v9 )
          v13 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v15 + 72) = v13;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_73;
    v16 = a5;
    if ( a7 )
    {
      v17 = *(_WORD *)(a7 + 90);
      if ( v17 )
      {
        v18 = -(1 << v17);
        if ( (__int64)((v18 & (unsigned __int64)(v41 + (a5 << v17) + (1 << v17) - 1)) - v41) < a5
          || (v16 = (v18 & (unsigned __int64)(v41 + (a5 << v17) + (1 << v17) - 1)) - v41,
              (__int64)(v18 & (unsigned __int64)(v41 + (a5 << v17) + (1 << v17) - 1)) < v41) )
        {
          v16 = a5;
        }
        if ( v16 + v41 > 0xFFFFFFFFLL )
          v16 = a5;
      }
      v10 = v38;
      if ( v17 < 4u )
        *(_WORD *)(a7 + 90) = v17 + 1;
    }
    v19 = a5 + (*(__int64 *)(v10 + 296) >> 10);
    if ( *(_QWORD *)(v10 + 4768) - v41 < v19 )
      v19 = *(_QWORD *)(v10 + 4768) - v41;
    if ( v16 > v19 )
      v16 = v19;
    v35 = v16;
    v20 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
    if ( v20 )
    {
      NtfsGetRemainingQuota(a1, v20 + 16);
      v36 = (unsigned __int64)v36 >> *(_DWORD *)(v10 + 480);
      if ( v16 > v36 )
LABEL_73:
        v35 = a5;
    }
    memset(v39, 0, 0x58uLL);
    if ( v9 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
      NtfsAcquireQuotaControl(a1);
    while ( 1 )
    {
      v21 = *(_QWORD *)(a3 + 176);
      if ( AllocationHint == -1 )
        break;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v21 + 72), 0);
      if ( AllocationHint + a5 > *(_QWORD *)(v10 + 288) || AllocationHint + a5 > *(_QWORD *)(v10 + 5424) )
      {
        AllocationHint = -1LL;
        v37 = -1LL;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
      }
      else
      {
        Clusters = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 176), AllocationHint, a5, (__int64)&v35, 0, v41, a3);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
        if ( Clusters >= 0 )
        {
          v22 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v41, v34, v35, (__int64)&v37, 1, 0, (__int64)&v35);
          v37 = v35 + AllocationHint;
LABEL_39:
          if ( v22 )
          {
            LODWORD(v33) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(a3 + 168),
                    (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                    *(_DWORD *)(a3 + 240),
                    (const UNICODE_STRING *)(a3 + 248),
                    0LL,
                    0,
                    0LL,
                    v33,
                    (__int64)v39)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 67797, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108D5LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 67797LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67797LL);
            }
            if ( v9 )
            {
              v24 = *(_QWORD *)(a3 + 24);
              v36 = v24;
              NtfsAddAttributeAllocation(a1, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v36 = *(_QWORD *)(a3 + 24) - v24;
                v25 = *(_QWORD *)(a3 + 168);
                if ( *(_QWORD *)(v25 + 200) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, v25, 1);
                }
              }
            }
            else
            {
              NtfsAddAttributeAllocation(a1, (__int64)&a5, 0);
            }
          }
          else
          {
            v35 = a5;
          }
          v26 = (__int64)a2;
          if ( a2 )
          {
            if ( v9 )
            {
              v27 = *((_QWORD *)a2 + 5);
              if ( v27 )
              {
                if ( *(_QWORD *)(v27 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
              }
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
          v28 = v35;
          if ( v35 >= a5 )
          {
            NtfsCleanupAttributeContext(v26, v39);
            return;
          }
          NtfsCleanupAttributeContext(v26, v39);
          NtfsCheckpointCurrentTransaction(a1);
          v41 += v28;
          a5 -= v28;
          v35 = a5;
          memset(v39, 0, 0x58uLL);
          v30 = *(_QWORD *)(a3 + 480);
          if ( v41 < *(_QWORD *)(v30 + 64) )
            *(_QWORD *)(v30 + 64) = v41;
          v31 = a5 + v41 - 1;
          v36 = v31;
          v32 = *(_QWORD *)(a3 + 480);
          if ( v31 > *(_QWORD *)(v32 + 72) )
          {
            if ( v9 )
              v31 = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v32 + 72) = v31;
          }
          AllocationHint = v37;
          v10 = v38;
        }
        else
        {
          AllocationHint = -1LL;
          v37 = -1LL;
        }
      }
    }
    v22 = NtfsAllocateClusters(a1, v21, a3, v41, v34, a5, 0LL, 0, 0, (__int64)&v35);
    goto LABEL_39;
  }
}
