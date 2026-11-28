/*
 * XREFs of NtfsAddAllocation @ 0x1C00DFC48
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0012F70 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsAllocateAttribute @ 0x1C00A5270 (NtfsAllocateAttribute.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsExtendBitmap @ 0x1C0116DB8 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetAllocationHint @ 0x1C00130F4 (NtfsGetAllocationHint.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAllocateClusters @ 0x1C00D50BC (NtfsAllocateClusters.c)
 *     NtfsPreAllocateClusters @ 0x1C00D9590 (NtfsPreAllocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01CB1FC (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddAllocation(
        __int64 a1,
        _FILE_OBJECT *a2,
        __int64 a3,
        LONGLONG a4,
        LONGLONG a5,
        char a6,
        __int64 a7)
{
  __int64 v9; // r15
  __int64 AllocationHint; // r14
  LONGLONG v11; // rcx
  LONGLONG v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rax
  __int64 v15; // rax
  LONGLONG v16; // rbx
  unsigned __int16 v17; // r9
  LONGLONG v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // rdx
  unsigned __int8 Clusters; // al
  int v23; // r9d
  LONGLONG v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  LONGLONG v28; // r14
  __int64 v29; // r8
  int v30; // ebx
  __int64 v31; // r8
  __int64 v32; // rax
  LONGLONG v33; // rdx
  __int64 v34; // rax
  int v35; // r8d
  size_t v36; // [rsp+40h] [rbp-E8h]
  bool v37; // [rsp+51h] [rbp-D7h]
  LONGLONG v38; // [rsp+58h] [rbp-D0h] BYREF
  LONGLONG v39; // [rsp+60h] [rbp-C8h]
  __int64 v40; // [rsp+68h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+70h] [rbp-B8h]
  __int64 v42; // [rsp+78h] [rbp-B0h]
  PVOID v43[19]; // [rsp+90h] [rbp-98h] BYREF
  LONGLONG v45; // [rsp+148h] [rbp+20h] BYREF

  v45 = a4;
  v9 = *(_QWORD *)(a1 + 64);
  v42 = v9;
  AllocationHint = -1LL;
  v40 = -1LL;
  v37 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x10) == 0 )
  {
    v11 = a4 + a5;
    v39 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || HIDWORD(v11) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000007F, 67411LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67411LL);
    }
    v12 = (unsigned int)v11 - 1LL;
    NtfsPreloadAllocation(a1, a3, a4, v12);
    v13 = (v45 + a5) << *(_BYTE *)(v9 + 480);
    v41 = *(_QWORD *)(a3 + 24);
    if ( v13 > v41 && v45 > 0 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, v45);
      v40 = AllocationHint;
    }
    NtfsSnapshotScb(a1, a3);
    v14 = *(_QWORD *)(a3 + 480);
    if ( v14 )
    {
      if ( v45 < *(_QWORD *)(v14 + 64) )
        *(_QWORD *)(v14 + 64) = v45;
      v39 = v12;
      v15 = *(_QWORD *)(a3 + 480);
      if ( v12 > *(_QWORD *)(v15 + 72) )
      {
        if ( v13 > v41 )
          v12 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v15 + 72) = v12;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_74;
    v16 = a5;
    if ( a7 )
    {
      v17 = *(_WORD *)(a7 + 90);
      if ( v17 )
      {
        v35 = -(1 << v17);
        if ( (__int64)((v35 & (unsigned __int64)(v45 + (a5 << v17) + (1 << v17) - 1)) - v45) < a5
          || (v16 = (v35 & (unsigned __int64)(v45 + (a5 << v17) + (1 << v17) - 1)) - v45,
              (__int64)(v35 & (unsigned __int64)(v45 + (a5 << v17) + (1 << v17) - 1)) < v45) )
        {
          v16 = a5;
        }
        if ( v16 + v45 > 0xFFFFFFFFLL )
          v16 = a5;
      }
      if ( v17 < 4u )
        *(_WORD *)(a7 + 90) = v17 + 1;
    }
    v18 = a5 + (*(__int64 *)(v42 + 296) >> 10);
    if ( *(_QWORD *)(v42 + 4816) - v45 < v18 )
      v18 = *(_QWORD *)(v42 + 4816) - v45;
    if ( v16 > v18 )
      v16 = v18;
    v38 = v16;
    v19 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
    if ( v19 )
    {
      NtfsGetRemainingQuota(a1, v19 + 16);
      v39 = (unsigned __int64)v39 >> *(_DWORD *)(v42 + 480);
      if ( v16 > v39 )
LABEL_74:
        v38 = a5;
    }
    memset(v43, 0, 0x58uLL);
    v20 = v41;
    if ( v13 > v41 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
      NtfsAcquireQuotaControl(a1);
    while ( 1 )
    {
      v21 = *(_QWORD *)(a3 + 176);
      if ( AllocationHint == -1 )
        break;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v21 + 72), 0);
      if ( AllocationHint + a5 > *(_QWORD *)(v42 + 288) || AllocationHint + a5 > *(_QWORD *)(v42 + 5472) )
      {
        AllocationHint = -1LL;
        v40 = -1LL;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), v29);
      }
      else
      {
        v30 = NtfsPreAllocateClusters(a1, *(_QWORD **)(a3 + 176), AllocationHint, a5, &v38, 0, v45, a3);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL), v31);
        if ( v30 >= 0 )
        {
          Clusters = NtfsAllocateClusters(
                       a1,
                       *(_QWORD *)(a3 + 176),
                       a3,
                       v45,
                       v37,
                       v38,
                       &v40,
                       1,
                       0,
                       (unsigned __int64 *)&v38);
          v40 = v38 + AllocationHint;
LABEL_35:
          if ( Clusters )
          {
            LODWORD(v36) = 0;
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(a3 + 168),
                    (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                    *(_DWORD *)(a3 + 240),
                    (PCUNICODE_STRING)(a3 + 248),
                    0LL,
                    0,
                    0LL,
                    v36,
                    (__int64)v43)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 67739, v23, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001089BLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 67739LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67739LL);
            }
            if ( v13 <= v20 )
            {
              NtfsAddAttributeAllocation(a1, a3, v43, &v45, &a5, 0);
            }
            else
            {
              v24 = *(_QWORD *)(a3 + 24);
              v39 = v24;
              NtfsAddAttributeAllocation(a1, a3, v43, 0LL, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v39 = *(_QWORD *)(a3 + 24) - v24;
                v25 = *(_QWORD *)(a3 + 168);
                if ( *(_QWORD *)(v25 + 200) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, v25, 1);
                }
              }
            }
          }
          else
          {
            v38 = a5;
          }
          v26 = (__int64)a2;
          if ( a2 )
          {
            if ( v13 > v20 )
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
          v28 = v38;
          if ( v38 >= a5 )
          {
            NtfsCleanupAttributeContext(v26, v43);
            return;
          }
          NtfsCleanupAttributeContext(v26, v43);
          NtfsCheckpointCurrentTransaction(a1);
          v45 += v28;
          a5 -= v28;
          v38 = a5;
          memset(v43, 0, 0x58uLL);
          v32 = *(_QWORD *)(a3 + 480);
          if ( v45 < *(_QWORD *)(v32 + 64) )
            *(_QWORD *)(v32 + 64) = v45;
          v33 = a5 + v45 - 1;
          v39 = v33;
          v34 = *(_QWORD *)(a3 + 480);
          v20 = v41;
          if ( v33 > *(_QWORD *)(v34 + 72) )
          {
            if ( v13 > v41 )
              v33 = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v34 + 72) = v33;
          }
          AllocationHint = v40;
        }
        else
        {
          AllocationHint = -1LL;
          v40 = -1LL;
        }
      }
    }
    Clusters = NtfsAllocateClusters(a1, v21, a3, v45, v37, a5, 0LL, 0, 0, (unsigned __int64 *)&v38);
    goto LABEL_35;
  }
}
