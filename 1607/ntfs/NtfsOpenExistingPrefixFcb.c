/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00CFF60
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00CDB30 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsConditionallyFixupQuota @ 0x1C000EF4C (NtfsConditionallyFixupQuota.c)
 *     NtfsHandlePagingFile @ 0x1C000F6B0 (NtfsHandlePagingFile.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C00101C4 (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017630 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00A436C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00BCDD0 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsReleaseSharedResources @ 0x1C00C7DB0 (NtfsReleaseSharedResources.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00D07D0 (NtfsCheckValidAttributeAccess.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C00D6F40 (NtfsBackoutFailedOpensPriv.c)
 *     NtfsCheckValidFileAccess @ 0x1C00D74F4 (NtfsCheckValidFileAccess.c)
 *     NtfsUpdateNormalizedName @ 0x1C00D7DA0 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00D81B8 (NtfsInsertPrefixHashEntry.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00DA1F0 (NtfsEncryptionCreateCallback.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00DA9B8 (NtfsUpdateScbFromMemory.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01448EC (NtfsPrepareForCriticalIo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        UNICODE_STRING *a5,
        unsigned int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // r12d
  __int64 result; // rax
  __int64 v15; // r10
  int v16; // r15d
  __int64 v17; // rcx
  int v18; // edi
  __int64 v19; // r9
  int v20; // eax
  UNICODE_STRING *v21; // r15
  int v22; // eax
  __int64 v23; // r12
  __int64 v24; // rcx
  char v25; // r15
  __int64 v26; // rax
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r15
  __int64 v31; // r15
  int v32; // r9d
  __int64 v33; // rdx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // r8
  unsigned __int8 v39; // al
  __int64 v40; // r10
  __int64 v41; // rcx
  int v42; // eax
  int v43; // [rsp+80h] [rbp-B0h]
  char updated; // [rsp+A8h] [rbp-88h]
  char v45; // [rsp+AAh] [rbp-86h] BYREF
  char v46; // [rsp+ABh] [rbp-85h]
  int v47; // [rsp+ACh] [rbp-84h] BYREF
  int v48; // [rsp+B0h] [rbp-80h]
  __int64 v49; // [rsp+B8h] [rbp-78h]
  int v50; // [rsp+C0h] [rbp-70h]
  LONGLONG v51; // [rsp+C8h] [rbp-68h] BYREF
  LONGLONG v52; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v53[6]; // [rsp+D8h] [rbp-58h] BYREF

  v7 = a3;
  updated = 0;
  v49 = 0LL;
  v10 = a7;
  v11 = *(_QWORD *)(a7 + 112);
  if ( (*(_DWORD *)(v11 + 4) & 0x80u) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 662558LL);
    return 3221226094LL;
  }
  else
  {
    if ( (*(_DWORD *)(a7 + 160) & 1) != 0 )
      v47 = 0x20000;
    else
      v47 = 0;
    if ( *(int *)(v11 + 160) < 0 )
    {
      v11 = *(_QWORD *)(v11 + 280);
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v11 + 132), 4, 4)
        && (*(_DWORD *)(a1 + 396) & 0x80008) == 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v38 = 662578LL;
LABEL_121:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v38);
        }
        return 3221225506LL;
      }
      v7 = a3;
      updated = 0;
    }
    v12 = *(_QWORD *)(v10 + 112);
    if ( *(_DWORD *)(v12 + 8) != 3 )
    {
      if ( v7 )
      {
        v49 = *(_QWORD *)(v7 + 24);
        v13 = a4 - *(unsigned __int16 *)(v7 + 104);
      }
      else
      {
        v13 = 0;
      }
      result = NtfsCheckValidAttributeAccess(
                 v11,
                 *(_QWORD *)(v10 + 176),
                 *(_QWORD *)(v12 + 88),
                 (int)v12 + 112,
                 (__int64)&a5,
                 (__int64)&a6,
                 *(_DWORD *)(v10 + 160),
                 (__int64)&v47,
                 (__int64)&v45);
      v48 = result;
      if ( (int)result < 0 )
        return result;
      v15 = *(_QWORD *)(v10 + 112);
      if ( (*(_DWORD *)(v15 + 4) & 0x20100) != 0 && *(_DWORD *)(v15 + 8) != 3 )
      {
        v39 = NtfsEffectiveMode(a2);
        if ( !(unsigned __int8)NtfsCheckValidFileAccess(v40, *(_QWORD *)(v10 + 176), v39, &v47) )
        {
          if ( NtfsStatusDebugFlags )
          {
            v38 = 662633LL;
            goto LABEL_121;
          }
          return 3221225506LL;
        }
      }
      v16 = *(unsigned __int8 *)(*(_QWORD *)(v10 + 176) + 19LL);
      v50 = v16;
      if ( v7 )
      {
        v17 = *(_QWORD *)(v7 + 24);
        if ( v17 )
        {
          FsRtlAcquireHeaderMutex(v17 + 104, v17 + 144);
          ++*(_DWORD *)(v7 + 192);
          FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL, *(_QWORD *)(v7 + 24) + 144LL);
          *(_QWORD *)(v10 + 136) = v7;
        }
      }
      v18 = NtfsHandlePagingFile(a1, (__int64)a2, *(_QWORD *)(v10 + 112));
      v48 = v18;
      if ( v18 < 0 )
        goto LABEL_85;
      v19 = *(_QWORD *)(v10 + 112);
      v20 = *(_DWORD *)(v19 + 4);
      if ( (v20 & 0x10000) != 0 )
      {
        *(_DWORD *)(a1 + 8) |= 0x200000u;
        KeClearEvent(&NtfsEncryptionPendingEvent);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 662696LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662696LL);
      }
      if ( (v20 & 8) == 0 )
      {
        updated = NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v19, 0LL, (__int64)v53);
        NtfsConditionallyFixupQuota(a1, *(_QWORD *)(v10 + 112));
      }
      if ( *(_DWORD *)(a1 + 20) )
      {
        NtfsCheckpointCurrentTransaction(a1);
        if ( *(_WORD *)(a1 + 26) )
          NtfsReleaseSharedResources(a1, v33, v34);
      }
      if ( (v16 & 0xFFFFFFFA) != 0 || v16 == 1 )
      {
        v21 = a5;
        if ( !a5->Length || (unsigned int)(v50 - 2) > 1 )
        {
LABEL_20:
          v22 = NtfsOpenAttributeInExistingFile(a1, a2, v7, v13, v21, a6, v47, v10);
          v18 = v22;
          v48 = v22;
          if ( v22 > -1 && (unsigned int)(v22 - 259) > 1 && v22 != 871 )
          {
            v23 = *(_QWORD *)(v10 + 120);
            if ( *(_WORD *)v23 == 1795 && !*(_WORD *)(v23 + 632) )
            {
              if ( v49 && *(_WORD *)(v49 + 632) )
                NtfsUpdateNormalizedName(a1, 0, v43);
              else
                NtfsBuildNormalizedNameWithTxfIsolation(
                  a1,
                  *(_QWORD *)(v23 + 168),
                  v23,
                  0,
                  0LL,
                  0LL,
                  (_OWORD *)(v23 + 632));
            }
            if ( !v45 )
            {
              if ( (*(_DWORD *)(v23 + 184) & 0x20) == 0 )
              {
                if ( !updated || a6 != 128 || v21->Length || (*(_DWORD *)(a1 + 4) & 4) != 0 )
                  NtfsUpdateScbFromAttribute(a1);
                else
                  NtfsUpdateScbFromMemory(a1, v23, v53);
              }
              v24 = *(_QWORD *)(v10 + 176);
              if ( (*(_DWORD *)(v24 + 16) & 8) == 0 )
                *(_DWORD *)(*(_QWORD *)(v24 + 48) + 80LL) |= 0x40u;
            }
            if ( (*(_DWORD *)(*(_QWORD *)(v10 + 112) + 4LL) & 4) != 0 )
            {
              v30 = *(_QWORD *)(v23 + 24);
              if ( v30 )
              {
                if ( (*(_DWORD *)(v23 + 184) & 8) == 0 )
                {
                  v31 = v30 >> *(_DWORD *)(*(_QWORD *)(v23 + 176) + 480LL);
                  NtfsPreloadAllocationInternal(a1, v23, 0, 0, v31, 0LL);
                  if ( !NtfsLookupLastNtfsMcbEntry(v23 + 384, &v51, &v52) || v51 + 1 != v31 )
                  {
                    NtfsAttachCorruption_BadFRS(
                      a1,
                      2,
                      662888,
                      v32,
                      *(_QWORD *)(v23 + 168) + 8LL,
                      *(_QWORD *)(v10 + 112));
                    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x66000A1D68LL);
                    if ( NtfsStatusDebugFlags )
                      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 662888LL);
                    NtfsRaiseStatusInternal(
                      a1,
                      -1073741566,
                      *(_QWORD *)(v23 + 168) + 8,
                      *(_QWORD *)(v10 + 112),
                      662888LL);
                  }
                  NtfsPrepareForCriticalIo(a1, a2, v23, 0LL, *(_QWORD *)(*(_QWORD *)(v23 + 176) + 7800LL), 3);
                }
              }
            }
            if ( *(_QWORD *)(v10 + 152) )
            {
              if ( (*(_WORD *)(*(_QWORD *)(v10 + 120) + 444LL) & 0x4000) != 0
                && TxfIsCurrentHandleInTransaction(a1, *(_QWORD *)(v10 + 128)) )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(a1, 0xC019003E, 662959LL);
                NtfsRaiseStatusInternal(a1, -1072103362, 0, 0, 662959LL);
              }
            }
            else
            {
              v25 = 0;
              v46 = 0;
              v26 = *((_QWORD *)a2 + 7);
              v27 = v49;
              if ( (v26 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v26 == 1 || !v49 )
              {
                v28 = 0LL;
              }
              else
              {
                NtfsAcquireExclusiveScbEx((_QWORD *)a1, v49, 0);
                v25 = 1;
                v46 = 1;
                v28 = *(_QWORD *)(v27 + 168);
              }
              NtfsEncryptionCreateCallback(a1, (_DWORD)a2, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), v28, v10, 0);
              if ( v25 )
                NtfsReleaseFcb(a1, *(_QWORD *)(v27 + 168));
            }
            if ( *(_DWORD *)(v10 + 92)
              && (v47 & 0x20000) == 0
              && v7
              && (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 2 )
            {
              if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
              {
                NtfsRemoveHashEntry(
                  (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 4984LL),
                  *(unsigned int *)(v7 + 200),
                  v7);
                *(_DWORD *)(v7 + 200) = 0;
                *(_DWORD *)(v7 + 4) &= ~0x20u;
              }
              NtfsInsertPrefixHashEntry(
                *(_QWORD *)(*(_QWORD *)(v10 + 112) + 88LL) + 4984LL,
                v7,
                *(unsigned int *)(v10 + 92),
                *(unsigned int *)(v10 + 88));
            }
            v29 = *((_QWORD *)a2 + 7);
            if ( (v29 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v29 != 1 )
              NtfsUpdateAllInformation(a1, *(_QWORD *)(v10 + 120), *(_QWORD *)(v10 + 128), v7, v49);
          }
LABEL_85:
          if ( v18 != 871 && v18 != 259 )
          {
            v35 = *(_QWORD *)(v10 + 136);
            if ( v35 )
            {
              FsRtlAcquireHeaderMutex(*(_QWORD *)(v35 + 24) + 104LL, *(_QWORD *)(v35 + 24) + 144LL);
              --*(_DWORD *)(*(_QWORD *)(v10 + 136) + 192LL);
              FsRtlReleaseHeaderMutex(
                *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 104LL,
                *(_QWORD *)(*(_QWORD *)(v10 + 136) + 24LL) + 144LL);
              *(_QWORD *)(v10 + 136) = 0LL;
            }
          }
          if ( v18 < 0 )
          {
            v36 = *(_QWORD *)(v10 + 112);
            if ( v36 )
            {
              v37 = *(_DWORD *)(v10 + 196);
              if ( v37 )
              {
                *(_DWORD *)(v36 + 160) ^= v37;
                v41 = *(_QWORD *)(v10 + 112);
                v42 = *(_DWORD *)(v41 + 4);
                if ( (v42 & 8) != 0 )
                  *(_DWORD *)(v41 + 4) = v42 | 0x10;
              }
            }
            *(_DWORD *)(v10 + 196) = 0;
            if ( *(_QWORD *)(v10 + 120) )
            {
              if ( *(_QWORD *)(v10 + 128) )
                NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v10 + 176) + 48LL), *(_QWORD *)(v10 + 112));
            }
          }
          return (unsigned int)v18;
        }
      }
      else
      {
        v21 = a5;
      }
      NtfsPrepareForUpdateDuplicate(a1, (TABLE_SEARCH_RESULT)*(_QWORD *)(v10 + 112), 0, 0);
      v7 = a3;
      goto LABEL_20;
    }
    if ( !a5->Length && (*(_DWORD *)(v10 + 160) & 0x8000) == 0 )
    {
      *(_DWORD *)(a1 + 8) |= 0x300u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 662600LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 662600LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 662594LL);
    return 3221225485LL;
  }
}
