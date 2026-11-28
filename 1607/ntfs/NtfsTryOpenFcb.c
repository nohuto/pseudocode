/*
 * XREFs of NtfsTryOpenFcb @ 0x1C00C4610
 * Callers:
 *     NtfsIterateMft @ 0x1C00C40D0 (NtfsIterateMft.c)
 *     TxfInitializeRootDirScb @ 0x1C012B1AC (TxfInitializeRootDirScb.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01750C0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01B928C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BBFEC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BC300 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C11C4 (NtfsVerifyAndFixFileNamesInIndices.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01FE578 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000E520 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00B8A10 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C017B250 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, _QWORD *a4, ...)
{
  _QWORD *v4; // r14
  char v8; // di
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int16 v11; // ax
  char v12; // di
  char v13; // al
  _DWORD *Fcb; // rax
  _DWORD *v15; // rbx
  bool v16; // r13
  char v17; // di
  int v18; // eax
  char v19; // al
  char v20; // r14
  _WORD *v21; // rdx
  char v22; // r14
  __int16 v23; // ax
  PVOID v24; // rcx
  char v25; // r8
  __int64 v26; // r8
  int v27; // eax
  char v28; // di
  int v29; // ebx
  unsigned __int32 v30; // ebx
  char v32[4]; // [rsp+40h] [rbp-88h] BYREF
  char v33; // [rsp+44h] [rbp-84h]
  unsigned __int32 v34; // [rsp+48h] [rbp-80h]
  PVOID Bcb; // [rsp+50h] [rbp-78h] BYREF
  __int16 v36; // [rsp+58h] [rbp-70h]
  _DWORD *v37; // [rsp+60h] [rbp-68h]
  PVOID v38; // [rsp+68h] [rbp-60h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp-58h] BYREF
  int v40; // [rsp+78h] [rbp-50h]
  __int16 v41; // [rsp+7Eh] [rbp-4Ah]
  int v42; // [rsp+80h] [rbp-48h]
  __int64 v44; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v44 = va_arg(va1, _QWORD);
  v4 = a4;
  v34 = 0;
  Bcb = 0LL;
  v37 = 0LL;
  v32[0] = 1;
  v8 = 2;
  v33 = 2;
  *a4 = 0LL;
  v9 = v44 & 0xFFFFFFFFFFFFLL;
  if ( (v44 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, 675145LL);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2 + 484);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 675171LL);
      v34 = -1073741807;
      goto LABEL_29;
    }
    NtfsReadMftRecord(a1, a2, (int *)va, 0LL, 0, &Bcb, &v38);
    v21 = v38;
    v22 = *((_BYTE *)v38 + 22) & 1;
    if ( !v22 && (a3 & 0x10) == 0 )
      goto LABEL_27;
    if ( v22 )
    {
      if ( ((*((_WORD *)v38 + 11) & 4) == 0 || (a3 & 1) != 0)
        && !*((_QWORD *)v38 + 4)
        && *(_DWORD *)v38 == FileSignature )
      {
        goto LABEL_5;
      }
LABEL_27:
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v34 = -1073741275;
        v4 = a4;
LABEL_29:
        v17 = v33;
        v15 = v37;
        goto LABEL_95;
      }
      v26 = 675198LL;
LABEL_94:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000225, v26);
      goto LABEL_28;
    }
    if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL) + 96LL)
                                                      + 64LL)) )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
    v33 = v8 & 0xFD;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(a2 + 48), 0);
    v8 = v8 & 0xFD | 2;
    v33 = v8;
    v4 = a4;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 675233LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675233LL);
  }
  v21 = v38;
LABEL_5:
  v42 = a3 & 4;
  if ( (a3 & 4) != 0 )
  {
    v36 = HIWORD(v44);
    v41 = HIWORD(v44);
  }
  else
  {
    v36 = v41;
  }
  v11 = v21[8];
  HIWORD(v44) = v11;
  if ( !v22 && !v11 )
    HIWORD(v44) = 1;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  v12 = v8 | 1;
  v33 = v12;
  v40 = a3 & 0x10;
  if ( (a3 & 0x10) != 0 )
    v13 = 16;
  else
    v13 = 4;
  Fcb = NtfsCreateFcb(a1, a2, 0LL, v44, v13 | 2u, (char *)&SearchResult);
  v15 = Fcb;
  v37 = Fcb;
  v16 = (a3 & 0x10) == 0;
  if ( (SearchResult & 2) != 0 && v16 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v26 = 675292LL;
    goto LABEL_94;
  }
  if ( !v22 )
  {
    v27 = Fcb[1];
    if ( (v27 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 675313LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675313LL);
    }
    v15[1] = v27 | 0x2000001;
    v15[4] |= 0x10u;
  }
  ++v15[7];
  v33 = v12 | 4;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  v17 = v12 & 0xF8 | 4;
  v33 = v17;
  NtfsAcquireFcbWithPaging(a1, (__int64)v15, 0LL, 0);
  v32[0] = 0;
  v18 = v15[1];
  v19 = (v18 & 8) == 0 && (v18 & 1) == 0;
  NtfsReadMftRecord(a1, a2, (int *)va, 0LL, v19, &Bcb, &v38);
  if ( v40 && v22 )
  {
    if ( (*((_BYTE *)v38 + 22) & 1) != 0 )
    {
      if ( (v15[1] & 0x2000001) == 1 )
      {
LABEL_73:
        v17 |= 8u;
        v33 = v17;
      }
    }
    else if ( (v15[1] & 0x2000001) == 1 )
    {
      goto LABEL_73;
    }
  }
  v20 = *((_BYTE *)v38 + 22) & 1;
  if ( (v17 & 8) != 0
    || !v20 && !v40
    || (v15[1] & 1) != 0 && v16
    || v20 && (*((_QWORD *)v38 + 4) || (v23 = *((_WORD *)v38 + 8), v23 != HIWORD(v44)) || v42 && v23 != v36) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    --v15[7];
    v28 = v17 & 0xFB;
    v33 = v28;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    NtfsTeardownStructures(a1, (__int64)v15, 0LL, 0, v32);
    if ( !v32[0] )
    {
      NtfsReleaseFcb(a1, (__int64)v15);
      v32[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      v29 = v34;
      if ( NtfsStatusDebugFlags && v34 )
        NtfsStatusTraceAndDebugInternal(a1, v34, 675472LL);
      NtfsExtendedCompleteRequestInternal(a1, 0LL, v29, 0, v29 >= 0);
      v28 = v33;
    }
    if ( (v28 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 675478LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 675478LL);
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_28;
    v26 = 675481LL;
    goto LABEL_94;
  }
  v24 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    v24 = 0LL;
    Bcb = 0LL;
  }
  if ( (v15[1] & 9) == 0 && v20 )
  {
    if ( (a3 & 2) != 0 )
      v25 = 2;
    else
      v25 = (char)v24;
    NtfsUpdateFcbInfoFromDisk(a1, 1, v25, (__int64)v15, (__int64)v24, (__int64)v24);
  }
  v4 = a4;
  *a4 = v15;
  v32[0] = 1;
LABEL_95:
  if ( !*v4 && (v17 & 4) != 0 )
  {
    if ( (v17 & 1) == 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
      v17 |= 1u;
    }
    --v15[7];
  }
  if ( (v17 & 1) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v17 & 2) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  if ( !v32[0] )
    NtfsReleaseFcb(a1, (__int64)v15);
  v30 = v34;
  if ( NtfsStatusDebugFlags )
  {
    if ( v34 )
      NtfsStatusTraceAndDebugInternal(0LL, v34, 675554LL);
  }
  return v30;
}
