/*
 * XREFs of NtfsAddAllocation @ 0x1C0108BD0
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0017A00 (NtfsAddAllocationForNonResidentWrite.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsAllocateAttribute @ 0x1C00FAE98 (NtfsAllocateAttribute.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C0169ED0 (NtfsExtendBitmap.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetAllocationHint @ 0x1C00164E0 (NtfsGetAllocationHint.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     WPP_SF_qqxxDq @ 0x1C003BFEC (WPP_SF_qqxxDq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsPreloadAllocation @ 0x1C0103FE8 (NtfsPreloadAllocation.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsAllocateClusters @ 0x1C010946C (NtfsAllocateClusters.c)
 *     NtfsPreAllocateClusters @ 0x1C010CC80 (NtfsPreAllocateClusters.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01DD05C (NtfsAcquireQuotaControl.c)
 *     NtfsGetRemainingQuota @ 0x1C01DECB0 (NtfsGetRemainingQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5, int a6, __int64 a7)
{
  LONGLONG v7; // r10
  __int64 v10; // r11
  __int64 AllocationHint; // rbx
  __int64 v12; // rdx
  LONGLONG v13; // r8
  unsigned __int64 v14; // r9
  LONGLONG v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  char v20; // cl
  int v21; // r9d
  __int64 v22; // rcx
  __int64 v23; // rax
  int Clusters; // ebx
  __int64 v25; // rax
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // r9
  __int64 v29; // rcx
  unsigned __int16 v30; // r11
  __int64 v31; // rcx
  __int64 v32; // rax
  int v33; // r8d
  __int64 v34; // rdx
  __int64 v35; // rax
  char v36; // [rsp+61h] [rbp-D7h]
  __int64 v37; // [rsp+68h] [rbp-D0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-C8h]
  __int64 v39; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+80h] [rbp-B8h]
  __int64 v41; // [rsp+88h] [rbp-B0h]
  __int64 v42; // [rsp+90h] [rbp-A8h]
  __int64 v43; // [rsp+98h] [rbp-A0h]
  __int64 v44; // [rsp+A0h] [rbp-98h]
  LONGLONG v45; // [rsp+A8h] [rbp-90h]
  unsigned __int64 v46; // [rsp+B0h] [rbp-88h]
  _QWORD v47[15]; // [rsp+C0h] [rbp-78h] BYREF
  __int64 v49; // [rsp+158h] [rbp+20h] BYREF

  v49 = a4;
  v7 = a4;
  v10 = *(_QWORD *)(a1 + 64);
  v41 = v10;
  AllocationHint = -1LL;
  v40 = -1LL;
  v39 = -1LL;
  v36 = *(_DWORD *)(a3 + 240) != 128 || *(_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL) < 0x10u || (a6 & 2) != 0;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 4LL) & 0x10) == 0 )
  {
    v12 = a5;
    v13 = a4 + a5;
    v37 = a4 + a5;
    v38 = a4 + a5;
    if ( HIDWORD(a5) || HIDWORD(a4) || HIDWORD(v13) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225599LL, 67415LL);
      NtfsRaiseStatusInternal(a1, -1073741697, 0, 0, 67415LL);
    }
    v14 = 1LL << *(_DWORD *)(a3 + 532);
    v46 = v14;
    v15 = *(_QWORD *)(a3 + 536);
    v45 = v15;
    if ( v14 > *(unsigned int *)(v10 + 348) && v15 > v7 && v15 < v13 )
    {
      NtfsAddAllocation(a1, v15 - v7, a6, a7);
      v15 = v45;
      v12 = v49 - v45 + a5;
      a5 = v12;
      v7 = v45;
      v49 = v45;
      v14 = v46;
      v10 = v41;
    }
    if ( v14 > *(unsigned int *)(v10 + 348) && v7 == v15 )
    {
      AllocationHint = (__int64)(v14
                               + *(unsigned int *)(v10 + 472)
                               - ((v14 - 1) & *(_QWORD *)(*(_QWORD *)(v10 + 9376) + 24LL))) >> *(_BYTE *)(v10 + 480);
      v40 = AllocationHint;
      v39 = AllocationHint;
      NtfsAcquireSharedFcb(
        a1,
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL),
        *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL),
        0);
      v34 = *(_QWORD *)(v41 + 288);
      v35 = *(_QWORD *)(a3 + 176);
      if ( AllocationHint + a5 <= v34 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v35 + 72) + 168LL));
        v12 = a5;
        v7 = v49;
      }
      else
      {
        v42 = v34 - AllocationHint;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v35 + 72) + 168LL));
        NtfsAddAllocation(a1, v42, a6, a7);
        v12 = a5 - v42;
        a5 -= v42;
        v7 = v42 + v49;
        v49 += v42;
        AllocationHint = -1LL;
        v40 = -1LL;
        v39 = -1LL;
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x4000000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*(_DWORD *)(a1 + 12) & 0x100000) == 0 )
    {
      WPP_SF_qqxxDq(*((_QWORD *)WPP_GLOBAL_Control + 3));
      v12 = a5;
      v7 = v49;
    }
    NtfsPreloadAllocation(a1, a3, v7, v7 + v12 - 1);
    v44 = (v49 + a5) << *(_BYTE *)(v41 + 480);
    v43 = *(_QWORD *)(a3 + 24);
    if ( v44 > v43 && v49 > 0 && AllocationHint == -1 )
    {
      AllocationHint = NtfsGetAllocationHint(a1, a3, v49);
      v40 = AllocationHint;
      v39 = AllocationHint;
    }
    NtfsSnapshotScb(a1, a3);
    v16 = *(_QWORD *)(a3 + 480);
    if ( v16 )
    {
      if ( v49 < *(_QWORD *)(v16 + 64) )
        *(_QWORD *)(v16 + 64) = v49;
      v17 = v37 - 1;
      v38 = v37 - 1;
      v18 = *(_QWORD *)(a3 + 480);
      if ( v37 - 1 > *(_QWORD *)(v18 + 72) )
      {
        if ( v44 > v43 )
          v17 = 0x7FFFFFFFFFFFFFFFLL;
        *(_QWORD *)(v18 + 72) = v17;
      }
    }
    if ( (a6 & 1) == 0 )
      goto LABEL_23;
    v28 = a5;
    v29 = a7;
    if ( a7 )
    {
      v30 = *(_WORD *)(a7 + 90);
      if ( v30 )
      {
        v33 = -(1 << v30);
        if ( (__int64)((v33 & (unsigned __int64)(v49 + (a5 << v30) + (1 << v30) - 1)) - v49) < a5
          || (v28 = (v33 & (unsigned __int64)(v49 + (a5 << v30) + (1 << v30) - 1)) - v49,
              (__int64)(v33 & (unsigned __int64)(v49 + (a5 << v30) + (1 << v30) - 1)) < v49) )
        {
          v28 = a5;
        }
        if ( v28 + v49 > 0xFFFFFFFFLL )
          v28 = a5;
        v29 = a7;
      }
      if ( v30 < 4u )
        *(_WORD *)(v29 + 90) = v30 + 1;
    }
    v31 = a5 + (*(__int64 *)(v41 + 296) >> 10);
    if ( *(_QWORD *)(v41 + 4816) - v49 < v31 )
      v31 = *(_QWORD *)(v41 + 4816) - v49;
    if ( v28 > v31 )
      v28 = v31;
    v42 = v28;
    v37 = v28;
    if ( v46 > *(unsigned int *)(v41 + 348) && v45 > v49 && v45 < v28 + v49 )
    {
      v42 = v45 - v49;
      v37 = v45 - v49;
    }
    v32 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
    if ( v32 )
    {
      NtfsGetRemainingQuota(a1, v32 + 16);
      v38 = (unsigned __int64)v38 >> *(_DWORD *)(v41 + 480);
      if ( v42 > v38 )
LABEL_23:
        v37 = a5;
    }
    memset(v47, 0, 0x58uLL);
    if ( v44 > v43 && (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL);
      if ( v19 )
        NtfsAcquireQuotaControl(a1, v19);
    }
    while ( AllocationHint != -1 && !*(_BYTE *)(*(_QWORD *)(a3 + 168) + 216LL) )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL), 0);
      if ( AllocationHint + a5 > *(_QWORD *)(v41 + 288) || AllocationHint + a5 > *(_QWORD *)(v41 + 5408) )
      {
        AllocationHint = -1LL;
        v40 = -1LL;
        v39 = -1LL;
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
      }
      else
      {
        Clusters = NtfsPreAllocateClusters(a1, (__int64)&v37, 0, v49, a3);
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 176) + 72LL) + 168LL));
        if ( Clusters >= 0 )
        {
          v20 = NtfsAllocateClusters(
                  a1,
                  *(_QWORD *)(a3 + 176),
                  a3,
                  v49,
                  v36,
                  v37,
                  (__int64)&v39,
                  1,
                  0,
                  0,
                  (__int64)&v37);
          v39 = v37 + v40;
LABEL_30:
          if ( v20 )
          {
            if ( !NtfsLookupInFileRecord(
                    a1,
                    *(_QWORD *)(a3 + 168),
                    (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
                    *(_DWORD *)(a3 + 240),
                    (PCUNICODE_STRING)(a3 + 248),
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v47)
              && (*(_DWORD *)(a3 + 496) & 4) == 0 )
            {
              NtfsAttachCorruption_BadOrOrphanFRS(
                a1,
                2,
                67867,
                v21,
                *(_QWORD *)(a3 + 168) + 8LL,
                *(_QWORD *)(a3 + 168),
                0);
              NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90001091BLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 67867LL);
              NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 67867LL);
            }
            if ( v44 <= v43 )
            {
              NtfsAddAttributeAllocation(a1, a3, (__int64)v47, &v49, &a5, 0);
            }
            else
            {
              v42 = *(_QWORD *)(a3 + 24);
              v38 = v42;
              NtfsAddAttributeAllocation(a1, a3, (__int64)v47, 0LL, 0LL, 0);
              if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
              {
                v38 = *(_QWORD *)(a3 + 24) - v42;
                if ( *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
                {
                  if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
                    NtfsUpdateFileQuota(a1, 1);
                }
              }
            }
          }
          else
          {
            v37 = a5;
          }
          v22 = (__int64)a2;
          if ( a2 )
          {
            if ( v44 > v43 )
            {
              v23 = *((_QWORD *)a2 + 5);
              if ( v23 )
              {
                if ( *(_QWORD *)(v23 + 8) )
                  NtfsSetBothCacheSizes(a1, a2, (struct _CC_FILE_SIZES *)(a3 + 24), a3);
              }
            }
          }
          _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
          if ( v37 >= a5 )
          {
            NtfsCleanupAttributeContext(v22, v47);
            return;
          }
          NtfsCleanupAttributeContext(v22, v47);
          NtfsCheckpointCurrentTransaction(a1);
          v49 += v37;
          a5 -= v37;
          v37 = a5;
          memset(v47, 0, 0x58uLL);
          v25 = *(_QWORD *)(a3 + 480);
          if ( v49 < *(_QWORD *)(v25 + 64) )
            *(_QWORD *)(v25 + 64) = v49;
          v26 = a5 + v49 - 1;
          v38 = v26;
          v27 = *(_QWORD *)(a3 + 480);
          if ( v26 > *(_QWORD *)(v27 + 72) )
          {
            if ( v44 > v43 )
              v26 = 0x7FFFFFFFFFFFFFFFLL;
            *(_QWORD *)(v27 + 72) = v26;
          }
          AllocationHint = v39;
          v40 = v39;
        }
        else
        {
          AllocationHint = -1LL;
          v40 = -1LL;
          v39 = -1LL;
        }
      }
    }
    v20 = NtfsAllocateClusters(a1, *(_QWORD *)(a3 + 176), a3, v49, v36, a5, 0LL, 0, 0, 0, (__int64)&v37);
    goto LABEL_30;
  }
}
