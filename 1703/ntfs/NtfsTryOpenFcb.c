/*
 * XREFs of NtfsTryOpenFcb @ 0x1C00BE8F0
 * Callers:
 *     NtfsIterateMft @ 0x1C00A04D4 (NtfsIterateMft.c)
 *     TxfInitializeRootDirScb @ 0x1C0143068 (TxfInitializeRootDirScb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C014ED60 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01940F0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01D663C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01D91D0 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01D9500 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01DE12C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C0009530 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BA730 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C019AF6C (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, struct _ERESOURCE *a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // r14
  char v8; // bl
  __int64 v9; // rsi
  __int64 v10; // rsi
  __int64 v11; // r8
  __int16 v12; // ax
  __int16 v13; // cx
  __int64 Fcb; // rsi
  char v15; // bl
  int v16; // eax
  char v17; // al
  char v18; // r14
  char v19; // r14
  __int16 v20; // cx
  __int64 v21; // r8
  __int64 v22; // r8
  int v23; // eax
  char v24; // bl
  char v26[4]; // [rsp+40h] [rbp-78h] BYREF
  char v27; // [rsp+44h] [rbp-74h]
  char v28; // [rsp+48h] [rbp-70h]
  bool v29; // [rsp+49h] [rbp-6Fh]
  unsigned int v30; // [rsp+4Ch] [rbp-6Ch]
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  __int64 v32; // [rsp+58h] [rbp-60h]
  PVOID v33; // [rsp+60h] [rbp-58h] BYREF
  char v34[4]; // [rsp+6Ch] [rbp-4Ch] BYREF
  int v35; // [rsp+70h] [rbp-48h]
  int v36; // [rsp+74h] [rbp-44h]
  __int16 v37; // [rsp+7Eh] [rbp-3Ah]
  __int64 v39; // [rsp+E0h] [rbp+28h] BYREF
  va_list va; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v39 = va_arg(va1, _QWORD);
  v4 = a4;
  v30 = 0;
  Bcb = 0LL;
  v32 = 0LL;
  v26[0] = 1;
  v8 = 1;
  v27 = 1;
  *a4 = 0LL;
  v9 = v39 & 0xFFFFFFFFFFFFLL;
  if ( (v39 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 675273LL);
    return 3221226021LL;
  }
  v10 = v9 << a2[4].ContentionCount;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168), a2->OwnerEntry.OwnerThread, 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(a2->OwnerEntry.OwnerThread + 32) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 675299LL);
      v30 = -1073741807;
      goto LABEL_29;
    }
    NtfsReadMftRecord(a1, (__int64)a2, (__int64 *)va, 0LL, 0, &Bcb, &v33);
    v19 = *((_BYTE *)v33 + 22) & 1;
    v28 = v19;
    if ( !v19 && (a3 & 0x10) == 0 )
      goto LABEL_27;
    if ( v19 )
    {
      if ( ((*((_WORD *)v33 + 11) & 4) == 0 || (a3 & 1) != 0)
        && !*((_QWORD *)v33 + 4)
        && *(_DWORD *)v33 == FileSignature )
      {
        goto LABEL_5;
      }
LABEL_27:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v30 = -1073741275;
        v4 = a4;
LABEL_29:
        v15 = v27;
        Fcb = v32;
        goto LABEL_83;
      }
      v21 = 675326LL;
LABEL_46:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v21);
      goto LABEL_28;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2->OwnerEntry.OwnerThread + 168) + 96LL)
                                                      + 64LL)) )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168), v22);
    v27 = v8 & 0xFE;
    NtfsAcquireExclusiveScbEx(a1, a2->OwnerEntry.OwnerThread, 0);
    v8 = v8 & 0xFE | 1;
    v27 = v8;
    v4 = a4;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, (PVOID)(a2->OwnerEntry.OwnerThread + 552)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 675361LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675361LL);
  }
LABEL_5:
  v36 = a3 & 4;
  v12 = v37;
  if ( (a3 & 4) != 0 )
    v12 = HIWORD(v39);
  v37 = v12;
  v13 = *((_WORD *)v33 + 8);
  HIWORD(v39) = v13;
  if ( !v19 && !v13 )
    HIWORD(v39) = 1;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  v35 = a3 & 0x10;
  Fcb = NtfsCreateFcb(a1, (_DWORD)a2, 0, v39, v35 != 0 ? 50 : 38, (__int64)v34);
  v32 = Fcb;
  if ( (v34[0] & 4) != 0 )
  {
    v8 |= 2u;
    v27 = v8;
  }
  v29 = (a3 & 0x10) == 0;
  if ( (v34[0] & 2) != 0 && v29 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v21 = 675423LL;
    goto LABEL_46;
  }
  if ( !v19 )
  {
    v23 = *(_DWORD *)(Fcb + 4);
    if ( (v23 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 675444LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675444LL);
    }
    *(_DWORD *)(Fcb + 4) = v23 | 0x2000001;
    *(_DWORD *)(Fcb + 16) |= 0x10u;
  }
  NtfsReleaseFcb(a1, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168), v11);
  v15 = v8 & 0xFE;
  v27 = v15;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  v26[0] = 0;
  v16 = *(_DWORD *)(Fcb + 4);
  v17 = (v16 & 8) == 0 && (v16 & 1) == 0;
  NtfsReadMftRecord(a1, (__int64)a2, (__int64 *)va, 0LL, v17, &Bcb, &v33);
  if ( v35 )
  {
    v11 = 1LL;
    if ( v19 )
    {
      if ( (*(_DWORD *)(Fcb + 4) & 0x2000001) == 1 )
      {
        v15 |= 4u;
        v27 = v15;
      }
    }
  }
  v18 = *((_BYTE *)v33 + 22) & 1;
  v28 = v18;
  if ( (v15 & 4) != 0
    || !v18 && !v35
    || (*(_BYTE *)(Fcb + 4) & 1) != 0 && v29
    || v18 && (*((_QWORD *)v33 + 4) || (v20 = *((_WORD *)v33 + 8), v20 != HIWORD(v39)) || v36 && v20 != v37) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExAcquireResourceSharedLite(a2 + 6, 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleaseResourceLite(a2 + 6);
    v24 = v27 & 0xFD;
    v27 &= ~2u;
    NtfsTeardownStructures(a1, v32, 0, 0, (__int64)v26);
    if ( !v26[0] )
    {
      NtfsReleaseFcb(a1, v32, v11);
      v26[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, v30, 0LL, 1);
      v24 = v27;
    }
    if ( (v24 & 4) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 675598LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675598LL);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 675601LL);
    goto LABEL_28;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (*(_DWORD *)(Fcb + 4) & 9) == 0 && v18 )
    NtfsUpdateFcbInfoFromDisk(a1, 1, a3 & 2, Fcb, 0LL, 0LL);
  v4 = a4;
  *a4 = Fcb;
  v26[0] = 1;
LABEL_83:
  if ( !*v4 && (v15 & 2) != 0 )
  {
    ExAcquireResourceSharedLite(a2 + 6, 1u);
    _InterlockedDecrement((volatile signed __int32 *)(Fcb + 28));
    ExReleaseResourceLite(a2 + 6);
    Fcb = v32;
    v15 = v27;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v15 & 1) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168), v11);
  if ( !v26[0] )
    NtfsReleaseFcb(a1, Fcb, v11);
  if ( NtfsStatusDebugFlags )
  {
    if ( v30 )
      NtfsStatusTraceAndDebugInternal(0LL, v30, 675665LL);
  }
  return v30;
}
