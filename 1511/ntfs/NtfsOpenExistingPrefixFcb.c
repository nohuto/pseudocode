/*
 * XREFs of NtfsOpenExistingPrefixFcb @ 0x1C00C3B10
 * Callers:
 *     NtfsFindStartingNode @ 0x1C00C5F80 (NtfsFindStartingNode.c)
 * Callees:
 *     NtfsConditionallyFixupQuota @ 0x1C0005768 (NtfsConditionallyFixupQuota.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsHandlePagingFile @ 0x1C000C5B0 (NtfsHandlePagingFile.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0017848 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00BE8C4 (NtfsInsertPrefixHashEntry.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00BFEF0 (NtfsUpdateScbFromMemory.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C3830 (NtfsEncryptionCreateCallback.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C4420 (NtfsCheckValidAttributeAccess.c)
 *     NtfsReleaseSharedResources @ 0x1C00CC170 (NtfsReleaseSharedResources.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1C00DE990 (NtfsOpenAttributeInExistingFile.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsCheckValidFileAccess @ 0x1C0104BA0 (NtfsCheckValidFileAccess.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0121C38 (NtfsPrepareForCriticalIo.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C013BBDC (NtfsBackoutFailedOpensPriv.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsOpenExistingPrefixFcb(
        _DWORD *Context,
        __int64 a2,
        __int64 a3,
        int a4,
        _WORD *a5,
        int a6,
        __int64 a7)
{
  __int64 v7; // rsi
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rcx
  __int64 result; // rax
  int v14; // r8d
  __int64 v15; // r8
  __int64 v16; // r10
  unsigned __int8 v17; // al
  __int64 v18; // r10
  int v19; // r14d
  __int64 v20; // rcx
  int v21; // r15d
  int v22; // eax
  _WORD *v23; // r12
  int v24; // eax
  __int64 v25; // r14
  __int64 v26; // rcx
  __int64 v27; // r12
  LONGLONG v28; // r12
  int v29; // r9d
  __int64 v30; // r12
  char v31; // r14
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rcx
  __int64 v36; // rax
  int v37; // ecx
  __int64 v38; // rcx
  int v39; // eax
  char updated; // [rsp+50h] [rbp-98h]
  char v41; // [rsp+51h] [rbp-97h] BYREF
  char v42; // [rsp+52h] [rbp-96h]
  int v43; // [rsp+54h] [rbp-94h]
  int v44; // [rsp+58h] [rbp-90h] BYREF
  __int64 v45; // [rsp+60h] [rbp-88h] BYREF
  int v46; // [rsp+68h] [rbp-80h]
  LONGLONG v47; // [rsp+70h] [rbp-78h] BYREF
  LONGLONG v48; // [rsp+78h] [rbp-70h] BYREF
  _BYTE v49[32]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v51; // [rsp+100h] [rbp+18h] BYREF

  v51 = a3;
  v7 = a3;
  updated = 0;
  v10 = 0LL;
  v45 = 0LL;
  v11 = a7;
  v12 = *(_QWORD *)(a7 + 112);
  if ( (*(_DWORD *)(v12 + 4) & 0x80u) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 662388);
    return 3221226094LL;
  }
  v44 = (*(_BYTE *)(a7 + 160) & 1) << 17;
  if ( *(int *)(v12 + 160) < 0 )
  {
    v12 = *(_QWORD *)(v12 + 280);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4) && (Context[99] & 0x80008) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 662408;
LABEL_113:
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, v14);
        return 3221225506LL;
      }
      return 3221225506LL;
    }
    v7 = v51;
    v10 = v45;
  }
  v15 = *(_QWORD *)(v11 + 112);
  if ( *(_DWORD *)(v15 + 8) == 3 )
  {
    if ( !*a5 && (*(_DWORD *)(v11 + 160) & 0x8000) == 0 )
    {
      Context[2] |= 0x300u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 662430);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 662430LL);
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 662424);
    return 3221225485LL;
  }
  if ( v7 )
  {
    v10 = *(_QWORD *)(v7 + 24);
    v45 = v10;
    v46 = a4 - *(unsigned __int16 *)(v7 + 104);
  }
  else
  {
    v46 = 0;
  }
  result = NtfsCheckValidAttributeAccess(
             v12,
             *(_QWORD *)(v11 + 176),
             *(_QWORD *)(v15 + 88),
             (int)v15 + 112,
             (__int64)&a5,
             (__int64)&a6,
             *(_DWORD *)(v11 + 160),
             (__int64)&v44,
             (__int64)&v41);
  v43 = result;
  if ( (int)result < 0 )
    return result;
  v16 = *(_QWORD *)(v11 + 112);
  if ( (*(_DWORD *)(v16 + 4) & 0x20100) != 0 && *(_DWORD *)(v16 + 8) != 3 )
  {
    v17 = NtfsEffectiveMode(a2);
    if ( !(unsigned __int8)NtfsCheckValidFileAccess(v18, *(_QWORD *)(v11 + 176), v17, &v44) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v14 = 662463;
        goto LABEL_113;
      }
      return 3221225506LL;
    }
  }
  v19 = *(unsigned __int8 *)(*(_QWORD *)(v11 + 176) + 19LL);
  if ( v7 )
  {
    v20 = *(_QWORD *)(v7 + 24);
    if ( v20 )
    {
      FsRtlAcquireHeaderMutex(v20 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 24) + 144LL));
      ++*(_DWORD *)(v51 + 192);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v7 + 24) + 144LL));
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v7 + 24) + 104LL);
      v7 = v51;
      *(_QWORD *)(v11 + 136) = v51;
      v10 = v45;
    }
  }
  v21 = NtfsHandlePagingFile((__int64)Context, a2, *(_QWORD *)(v11 + 112));
  v43 = v21;
  if ( v21 >= 0 )
  {
    v22 = *(_DWORD *)(*(_QWORD *)(v11 + 112) + 4LL);
    if ( (v22 & 0x10000) != 0 )
    {
      Context[2] |= 0x200000u;
      KeClearEvent(&NtfsEncryptionPendingEvent);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 662526);
      NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 662526LL);
    }
    if ( (v22 & 8) == 0 )
    {
      updated = NtfsUpdateFcbInfoFromDisk((_DWORD)Context, 0LL, (__int64)v49);
      NtfsConditionallyFixupQuota((int)Context, *(_QWORD *)(v11 + 112));
    }
    if ( Context[5] )
    {
      NtfsCheckpointCurrentTransaction((__int64)Context);
      if ( *((_WORD *)Context + 13) )
        NtfsReleaseSharedResources(Context);
    }
    if ( (v19 & 0xFFFFFFFA) != 0 || v19 == 1 )
    {
      v23 = a5;
      if ( !*a5 || (unsigned int)(v19 - 2) > 1 )
      {
LABEL_48:
        v24 = NtfsOpenAttributeInExistingFile(Context, (__int64)v23, a6, v44, v11);
        v21 = v24;
        v43 = v24;
        if ( v24 > -1 && (unsigned int)(v24 - 259) > 1 && v24 != 871 )
        {
          v25 = *(_QWORD *)(v11 + 120);
          if ( *(_WORD *)v25 == 1795 && !*(_WORD *)(v25 + 632) )
          {
            if ( v10 && *(_WORD *)(v10 + 632) )
              NtfsUpdateNormalizedName((__int64)Context, v10, v25, 0LL, 0);
            else
              NtfsBuildNormalizedNameWithTxfIsolation(
                (__int64)Context,
                *(_QWORD *)(v25 + 168),
                v25,
                0,
                0LL,
                0LL,
                (_OWORD *)(v25 + 632));
          }
          if ( !v41 )
          {
            if ( (*(_DWORD *)(v25 + 184) & 0x20) == 0 )
            {
              if ( !updated || a6 != 128 || *v23 || (Context[1] & 4) != 0 )
                NtfsUpdateScbFromAttribute(Context, v25, 0LL);
              else
                NtfsUpdateScbFromMemory(v25, (__int64)v49);
            }
            v26 = *(_QWORD *)(v11 + 176);
            if ( (*(_DWORD *)(v26 + 16) & 8) == 0 )
              *(_DWORD *)(*(_QWORD *)(v26 + 48) + 80LL) |= 0x40u;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v11 + 112) + 4LL) & 4) != 0
            && (v27 = *(_QWORD *)(v25 + 24)) != 0
            && (*(_DWORD *)(v25 + 184) & 8) == 0 )
          {
            v28 = v27 >> *(_DWORD *)(*(_QWORD *)(v25 + 176) + 472LL);
            NtfsPreloadAllocation((__int64)Context, v25, 0LL, v28);
            if ( !NtfsLookupLastNtfsMcbEntry(v25 + 384, &v47, &v48) || v47 + 1 != v28 )
            {
              NtfsAttachCorruption_BadFRS(
                (_DWORD)Context,
                2,
                662718,
                v29,
                *(_QWORD *)(v25 + 168) + 8LL,
                *(_QWORD *)(v11 + 112));
              NtfsAttachRepairInfoPriv((__int64)Context, 256, 0LL, (_LIST_ENTRY *)0x66000A1CBELL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741566, 662718);
              NtfsRaiseStatusInternal(
                (__int64)Context,
                -1073741566,
                *(_QWORD *)(v25 + 168) + 8,
                *(_QWORD *)(v11 + 112),
                662718LL);
            }
            v30 = a2;
            NtfsPrepareForCriticalIo((_DWORD)Context, a2, v25, 0, *(_QWORD *)(*(_QWORD *)(v25 + 176) + 7792LL), 3);
          }
          else
          {
            v30 = a2;
          }
          if ( *(_QWORD *)(v11 + 152) )
          {
            if ( (*(_WORD *)(*(_QWORD *)(v11 + 120) + 444LL) & 0x4000) != 0
              && TxfIsCurrentHandleInTransaction((__int64)Context, *(_QWORD *)(v11 + 128)) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, -1072103362, 662789);
              NtfsRaiseStatusInternal((__int64)Context, -1072103362, 0, 0, 662789LL);
            }
          }
          else
          {
            v31 = 0;
            v42 = 0;
            v32 = *(_QWORD *)(v30 + 56);
            if ( (v32 & 0xFFFFFFFFFFFFFFFCuLL) != 0 || v32 == 1 || !v10 )
            {
              v33 = 0LL;
            }
            else
            {
              NtfsAcquireExclusiveScbEx((__int64)Context, v10, 0);
              v31 = 1;
              v42 = 1;
              v33 = *(_QWORD *)(v10 + 168);
            }
            NtfsEncryptionCreateCallback(
              (__int64)Context,
              v30,
              *(_QWORD *)(v11 + 120),
              *(_QWORD *)(v11 + 128),
              v33,
              v11,
              0);
            if ( v31 )
              NtfsReleaseFcb((__int64)Context, *(_QWORD *)(v10 + 168));
          }
          if ( *(_DWORD *)(v11 + 92)
            && (v44 & 0x20000) == 0
            && v7
            && (*(_BYTE *)(*(_QWORD *)(v7 + 208) + 65LL) & 3) != 2 )
          {
            if ( (*(_BYTE *)(v7 + 4) & 0x20) != 0 )
            {
              NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v7 + 40) + 88LL) + 4976LL, *(unsigned int *)(v7 + 200), v7);
              *(_DWORD *)(v7 + 200) = 0;
              *(_DWORD *)(v7 + 4) &= ~0x20u;
            }
            NtfsInsertPrefixHashEntry(
              *(_QWORD *)(*(_QWORD *)(v11 + 112) + 88LL) + 4976LL,
              v7,
              *(_DWORD *)(v11 + 92),
              *(_DWORD *)(v11 + 88));
          }
          v34 = *(_QWORD *)(v30 + 56);
          if ( (v34 & 0xFFFFFFFFFFFFFFFCuLL) == 0 && v34 != 1 )
            NtfsUpdateAllInformation(
              (_DWORD)Context,
              v30,
              *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL),
              *(_QWORD *)(v11 + 112),
              *(_QWORD *)(v11 + 120),
              *(_QWORD *)(v11 + 128),
              v7,
              v10);
        }
        goto LABEL_100;
      }
    }
    else
    {
      v23 = a5;
    }
    NtfsPrepareForUpdateDuplicate((__int64)Context, *(_QWORD *)(v11 + 112), &v51, &v45, 0, 0);
    v7 = v51;
    v10 = v45;
    goto LABEL_48;
  }
LABEL_100:
  if ( v21 != 871 && v21 != 259 )
  {
    v35 = *(_QWORD *)(v11 + 136);
    if ( v35 )
    {
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v35 + 24) + 104LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 24LL) + 144LL));
      --*(_DWORD *)(*(_QWORD *)(v11 + 136) + 192LL);
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 24LL) + 144LL));
      FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v11 + 136) + 24LL) + 104LL);
      *(_QWORD *)(v11 + 136) = 0LL;
      v21 = v43;
    }
  }
  if ( v21 < 0 )
  {
    v36 = *(_QWORD *)(v11 + 112);
    if ( v36 )
    {
      v37 = *(_DWORD *)(v11 + 200);
      if ( v37 )
      {
        *(_DWORD *)(v36 + 160) ^= v37;
        v38 = *(_QWORD *)(v11 + 112);
        v39 = *(_DWORD *)(v38 + 4);
        if ( (v39 & 8) != 0 )
          *(_DWORD *)(v38 + 4) = v39 | 0x10;
      }
    }
    *(_DWORD *)(v11 + 200) = 0;
    if ( *(_QWORD *)(v11 + 120) && *(_QWORD *)(v11 + 128) )
      NtfsBackoutFailedOpensPriv(Context, *(_QWORD *)(*(_QWORD *)(v11 + 176) + 48LL), *(_QWORD *)(v11 + 112));
  }
  return (unsigned int)v21;
}
