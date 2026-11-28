/*
 * XREFs of NtfsTryOpenFcb @ 0x1C00C1F70
 * Callers:
 *     NtfsIterateMft @ 0x1C00C1A30 (NtfsIterateMft.c)
 *     TxfInitializeRootDirScb @ 0x1C0126B80 (TxfInitializeRootDirScb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C01363E0 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C017F310 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01BAE28 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01BD964 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01BDC78 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01C2850 (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000EAB0 (NtfsAcquireSharedFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01859B0 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, __int64 a2, char a3, _QWORD *a4, ...)
{
  _QWORD *v4; // r14
  char v8; // di
  __int64 v9; // rbx
  __int64 v10; // rbx
  __int16 v11; // ax
  char v12; // di
  int v13; // eax
  __int64 Fcb; // rax
  _DWORD *v15; // rbx
  bool v16; // r13
  char v17; // di
  int v18; // eax
  char v19; // al
  char v20; // r14
  _WORD *v21; // rdx
  char v22; // r14
  __int16 v23; // ax
  int v24; // r8d
  int v25; // eax
  char v26; // di
  int v27; // ebx
  unsigned __int32 v28; // ebx
  char v30[4]; // [rsp+40h] [rbp-78h] BYREF
  char v31; // [rsp+44h] [rbp-74h]
  NTSTATUS v32; // [rsp+48h] [rbp-70h]
  PVOID Bcb; // [rsp+50h] [rbp-68h] BYREF
  __int16 v34; // [rsp+58h] [rbp-60h]
  _DWORD *v35; // [rsp+60h] [rbp-58h]
  PVOID v36; // [rsp+68h] [rbp-50h] BYREF
  _BYTE v37[4]; // [rsp+70h] [rbp-48h] BYREF
  int v38; // [rsp+74h] [rbp-44h]
  int v39; // [rsp+78h] [rbp-40h]
  __int16 v40; // [rsp+7Eh] [rbp-3Ah]
  __int64 v42; // [rsp+E0h] [rbp+28h] BYREF
  va_list va; // [rsp+E0h] [rbp+28h]
  va_list va1; // [rsp+E8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v42 = va_arg(va1, _QWORD);
  v4 = a4;
  v32 = 0;
  Bcb = 0LL;
  v35 = 0LL;
  v30[0] = 1;
  v8 = 2;
  v31 = 2;
  *a4 = 0LL;
  v9 = v42 & 0xFFFFFFFFFFFFLL;
  if ( (v42 & 0xFFFFFFFFFFF0LL) == 0 && v9 != 5 && (a3 & 0x21) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741275, 674417);
    return 3221226021LL;
  }
  v10 = v9 << *(_DWORD *)(a2 + 476);
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL), *(_QWORD *)(a2 + 48), 0);
  while ( 1 )
  {
    if ( v10 >= *(_QWORD *)(*(_QWORD *)(a2 + 48) + 32LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 674443);
      v32 = -1073741807;
      goto LABEL_29;
    }
    NtfsReadMftRecord(a1, a2, (int)va, 0, 0, &Bcb, &v36);
    v21 = v36;
    v22 = *((_BYTE *)v36 + 22) & 1;
    if ( !v22 && (a3 & 0x10) == 0 )
      goto LABEL_27;
    if ( v22 )
    {
      if ( ((*((_BYTE *)v36 + 22) & 4) == 0 || (a3 & 1) != 0)
        && !*((_QWORD *)v36 + 4)
        && *(_DWORD *)v36 == FileSignature )
      {
        goto LABEL_5;
      }
LABEL_27:
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_28:
        v32 = -1073741275;
        v4 = a4;
LABEL_29:
        v17 = v31;
        v15 = v35;
        goto LABEL_94;
      }
      v24 = 674470;
LABEL_93:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741275, v24);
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
    v31 = v8 & 0xFD;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 48), 0);
    v8 = v8 & 0xFD | 2;
    v31 = v8;
    v4 = a4;
  }
  if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(a1, (PVOID)(*(_QWORD *)(a2 + 48) + 552LL)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x8000000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 674505);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674505LL);
  }
  v21 = v36;
LABEL_5:
  v38 = a3 & 4;
  if ( (a3 & 4) != 0 )
  {
    v34 = HIWORD(v42);
    v40 = HIWORD(v42);
  }
  else
  {
    v34 = v40;
  }
  v11 = v21[8];
  HIWORD(v42) = v11;
  if ( !v22 && !v11 )
    HIWORD(v42) = 1;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  v12 = v8 | 1;
  v31 = v12;
  v39 = a3 & 0x10;
  if ( (a3 & 0x10) != 0 )
    v13 = 16;
  else
    v13 = 4;
  Fcb = NtfsCreateFcb(a1, a2, 0, v42, v13 | 2u, (__int64)v37);
  v15 = (_DWORD *)Fcb;
  v35 = (_DWORD *)Fcb;
  v16 = (a3 & 0x10) == 0;
  if ( (v37[0] & 2) != 0 && v16 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741275, 674564);
    goto LABEL_28;
  }
  if ( !v22 )
  {
    v25 = *(_DWORD *)(Fcb + 4);
    if ( (v25 & 0x2000000) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 674585);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674585LL);
    }
    v15[1] = v25 | 0x2000001;
    v15[4] |= 0x10u;
  }
  ++v15[7];
  v31 = v12 | 4;
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  v17 = v12 & 0xF8 | 4;
  v31 = v17;
  NtfsAcquireFcbWithPaging(a1, (__int64)v15, 0LL, 0);
  v30[0] = 0;
  v18 = v15[1];
  v19 = (v18 & 8) == 0 && (v18 & 1) == 0;
  NtfsReadMftRecord(a1, a2, (int)va, 0, v19, &Bcb, &v36);
  if ( v39 && v22 )
  {
    if ( (*((_BYTE *)v36 + 22) & 1) != 0 )
    {
      if ( (v15[1] & 0x2000001) == 1 )
      {
LABEL_72:
        v17 |= 8u;
        v31 = v17;
      }
    }
    else if ( (v15[1] & 0x2000001) == 1 )
    {
      goto LABEL_72;
    }
  }
  v20 = *((_BYTE *)v36 + 22) & 1;
  if ( (v17 & 8) != 0
    || !v20 && !v39
    || (v15[1] & 1) != 0 && v16
    || v20 && (*((_QWORD *)v36 + 4) || (v23 = *((_WORD *)v36 + 8), v23 != HIWORD(v42)) || v38 && v23 != v34) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    --v15[7];
    v26 = v17 & 0xFB;
    v31 = v26;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsTeardownStructures(a1, (_DWORD)v15, 0, 0, (__int64)v30);
    if ( !v30[0] )
    {
      NtfsReleaseFcb(a1, (__int64)v15);
      v30[0] = 1;
    }
    if ( (a3 & 8) == 0 )
    {
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      v27 = v32;
      if ( (_BYTE)NtfsStatusDebugFlags && v32 )
        NtfsStatusTraceAndDebugInternal(a1, v32, 674744);
      NtfsExtendedCompleteRequestInternal(a1, 0LL, v27, 0LL, v27 >= 0);
      v26 = v31;
    }
    if ( (v26 & 8) != 0 )
    {
      *(_DWORD *)(a1 + 12) |= 0x8000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 674750);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 674750LL);
    }
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_28;
    v24 = 674753;
    goto LABEL_93;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v15[1] & 9) == 0 && v20 )
    NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
  v4 = a4;
  *a4 = v15;
  v30[0] = 1;
LABEL_94:
  if ( !*v4 && (v17 & 4) != 0 )
  {
    if ( (v17 & 1) == 0 )
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
      v17 |= 1u;
    }
    --v15[7];
  }
  if ( (v17 & 1) != 0 )
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( (v17 & 2) != 0 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL));
  if ( !v30[0] )
    NtfsReleaseFcb(a1, (__int64)v15);
  v28 = v32;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    if ( v32 )
      NtfsStatusTraceAndDebugInternal(0LL, v32, 674826);
  }
  return v28;
}
