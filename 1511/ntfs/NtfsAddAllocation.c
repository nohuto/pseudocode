/*
 * XREFs of NtfsAddAllocation @ 0x1C00B2C30
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C001F6B4 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     TxfExtendTopsStream @ 0x1C004930C (TxfExtendTopsStream.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsAllocateAttribute @ 0x1C009BF4C (NtfsAllocateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsExtendDataStream @ 0x1C00F995C (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsExtendBitmap @ 0x1C014884C (NtfsExtendBitmap.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsGetAllocationHint @ 0x1C000B0FC (NtfsGetAllocationHint.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPreAllocateClusters @ 0x1C00AF358 (NtfsPreAllocateClusters.c)
 *     NtfsAllocateClusters @ 0x1C00AF768 (NtfsAllocateClusters.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01B073C (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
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
  char v9; // r12
  __int64 v10; // r13
  unsigned __int64 AllocationHint; // r14
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // r9
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  char Clusters; // al
  int v22; // r9d
  __int64 v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // r14
  int v28; // ebx
  int v29; // r8d
  char v30; // [rsp+51h] [rbp-C7h]
  __int64 v31; // [rsp+58h] [rbp-C0h] BYREF
  __int64 v32; // [rsp+60h] [rbp-B8h]
  __int64 v33; // [rsp+68h] [rbp-B0h] BYREF
  _QWORD v34[19]; // [rsp+80h] [rbp-98h] BYREF
  __int64 v36; // [rsp+138h] [rbp+20h]

  v36 = a4;
  v9 = 0;
  v10 = *(_QWORD *)(a1 + 64);
  AllocationHint = -1LL;
  v33 = -1LL;
  v30 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x10) == 0 )
  {
    v12 = a4 + a5;
    v32 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || HIDWORD(v12) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741697, 67429);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67429LL);
    }
    v13 = (unsigned int)v12 - 1LL;
    NtfsPreloadAllocation(a1, a3, a4, v13);
    if ( (v36 + a5) << *(_BYTE *)(v10 + 472) > *(_QWORD *)(a3 + 24) )
    {
      v9 = 1;
      if ( v36 > 0 )
      {
        AllocationHint = NtfsGetAllocationHint(a1, a3, v36);
        v33 = AllocationHint;
      }
    }
    NtfsSnapshotScb(a1, a3);
    v14 = *(_QWORD *)(a3 + 480);
    if ( v14 )
    {
      if ( v36 < *(_QWORD *)(v14 + 64) )
        *(_QWORD *)(v14 + 64) = v36;
      v32 = v13;
      v15 = *(_QWORD *)(a3 + 480);
      if ( v13 > *(_QWORD *)(v15 + 72) )
      {
        if ( v9 )
          v13 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v15 + 72) = v13;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_68;
    v16 = a5;
    if ( a7 )
    {
      v17 = *(_WORD *)(a7 + 90);
      if ( v17 )
      {
        v29 = -(1 << v17);
        if ( (__int64)((v29 & (unsigned __int64)(v36 + (a5 << v17) + (1 << v17) - 1)) - v36) < a5
          || (v16 = (v29 & (unsigned __int64)(v36 + (a5 << v17) + (1 << v17) - 1)) - v36,
              (__int64)(v29 & (unsigned __int64)(v36 + (a5 << v17) + (1 << v17) - 1)) < v36) )
        {
          v16 = a5;
        }
        if ( v16 + v36 > 0xFFFFFFFFLL )
          v16 = a5;
      }
      if ( v17 < 4u )
        *(_WORD *)(a7 + 90) = v17 + 1;
    }
    v18 = a5 + (*(__int64 *)(v10 + 288) >> 10);
    if ( *(_QWORD *)(v10 + 4760) - v36 < v18 )
      v18 = *(_QWORD *)(v10 + 4760) - v36;
    if ( v16 > v18 )
      v16 = v18;
    v31 = v16;
    v19 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
    if ( v19 )
    {
      NtfsGetRemainingQuota(a1, v19 + 16);
      v32 = (unsigned __int64)v32 >> *(_DWORD *)(v10 + 472);
      if ( v16 > v32 )
LABEL_68:
        v31 = a5;
    }
    memset(v34, 0, 0x58uLL);
    if ( v9 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
      NtfsAcquireQuotaControl(a1);
    while ( 1 )
    {
      v20 = *(_QWORD *)(a3 + 176);
      if ( AllocationHint == -1LL )
        break;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v20 + 72), 0);
      if ( (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v10 + 280)
        || (signed __int64)(AllocationHint + a5) > *(_QWORD *)(v10 + 5416) )
      {
        AllocationHint = -1LL;
        v33 = -1LL;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
      }
      else
      {
        v28 = NtfsPreAllocateClusters(a1, *(_QWORD *)(a3 + 176), AllocationHint, a5, &v31, 0, v36, a3);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
        if ( v28 >= 0 )
        {
          Clusters = NtfsAllocateClusters(
                       a1,
                       *(_QWORD *)(a3 + 176),
                       a3,
                       v36,
                       v30,
                       v31,
                       (__int64)&v33,
                       1,
                       0,
                       (__int64)&v31);
          v33 = v31 + AllocationHint;
LABEL_35:
          if ( Clusters )
          {
            if ( !(unsigned __int8)NtfsLookupInFileRecord(
                                     a1,
                                     *(_QWORD *)(a3 + 168),
                                     (PCUNICODE_STRING)(a3 + 248),
                                     0LL,
                                     0,
                                     0LL,
                                     0,
                                     (__int64)v34)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 67757, v22, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000108ADLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 67757);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67757LL);
            }
            if ( v9 )
            {
              v23 = *(_QWORD *)(a3 + 24);
              v32 = v23;
              NtfsAddAttributeAllocation(a1, a3, v34, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v32 = *(_QWORD *)(a3 + 24) - v23;
                v24 = *(_QWORD *)(a3 + 168);
                if ( *(_QWORD *)(v24 + 200) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, v24, 1);
                }
              }
            }
            else
            {
              NtfsAddAttributeAllocation(a1, a3, v34, (__int64)&a5, 0);
            }
          }
          else
          {
            v31 = a5;
          }
          v25 = (__int64)a2;
          if ( a2 )
          {
            if ( v9 )
            {
              v26 = *((_QWORD *)a2 + 5);
              if ( v26 )
              {
                if ( *(_QWORD *)(v26 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
              }
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
          v27 = v31;
          if ( v31 >= a5 )
          {
            NtfsCleanupAttributeContext(v25, v34);
            return;
          }
          NtfsCleanupAttributeContext(v25, v34);
          NtfsCheckpointCurrentTransaction(a1);
          v36 += v27;
          a5 -= v27;
          v31 = a5;
          memset(v34, 0, 0x58uLL);
          AllocationHint = v33;
        }
        else
        {
          AllocationHint = -1LL;
          v33 = -1LL;
        }
      }
    }
    Clusters = NtfsAllocateClusters(a1, v20, a3, v36, v30, a5, 0LL, 0, 0, (__int64)&v31);
    goto LABEL_35;
  }
}
