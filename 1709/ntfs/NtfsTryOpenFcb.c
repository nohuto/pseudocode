/*
 * XREFs of NtfsTryOpenFcb @ 0x1C00C3550
 * Callers:
 *     NtfsIterateMft @ 0x1C00A08F0 (NtfsIterateMft.c)
 *     TxfInitializeRootDirScb @ 0x1C0122CDC (TxfInitializeRootDirScb.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C016690C (TxfWriteUsnRecordsAtCommitHelper.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01A8B20 (NtfsConsolidateAllFileRecords.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01E8460 (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1C01EAFBC (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C01EB2EC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileNamesInIndices @ 0x1C01EFF4C (NtfsVerifyAndFixFileNamesInIndices.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsQueryMftRecord @ 0x1C0009CCC (NtfsQueryMftRecord.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B590 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CF60 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00BE1E0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsReadMftRecord @ 0x1C00BFAA0 (NtfsReadMftRecord.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00C5A90 (NtfsCreateFcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01AE654 (NtfsBlockMftRecordAllocation.c)
 */

__int64 NtfsTryOpenFcb(__int64 a1, struct _ERESOURCE *a2, char a3, __int64 *a4, ...)
{
  __int64 *v4; // rdi
  __int64 v7; // r12
  char v8; // r14
  __int64 v9; // rbx
  __int64 v10; // rbx
  char v11; // r14
  __int64 v12; // r15
  int v13; // eax
  __int64 Fcb; // rax
  int v15; // eax
  char v16; // al
  char v17; // r12
  char v18; // bl
  __int16 v19; // ax
  PVOID v20; // rcx
  char v21; // r8
  char v22; // di
  __int64 v23; // r8
  int v24; // eax
  char v25; // bl
  __int64 v26; // rdi
  unsigned int v27; // ebx
  int v29; // [rsp+20h] [rbp-A8h]
  char v30[4]; // [rsp+40h] [rbp-88h] BYREF
  char v31; // [rsp+44h] [rbp-84h]
  char v32; // [rsp+48h] [rbp-80h]
  unsigned int v33; // [rsp+4Ch] [rbp-7Ch]
  __int16 v34; // [rsp+50h] [rbp-78h]
  PVOID Bcb; // [rsp+58h] [rbp-70h] BYREF
  __int64 v36; // [rsp+60h] [rbp-68h]
  __int16 v37; // [rsp+6Ch] [rbp-5Ch]
  int v38; // [rsp+70h] [rbp-58h]
  int v39; // [rsp+74h] [rbp-54h]
  int v40; // [rsp+78h] [rbp-50h] BYREF
  int v41; // [rsp+7Ch] [rbp-4Ch]
  PVOID v42; // [rsp+80h] [rbp-48h] BYREF
  __int16 v43; // [rsp+8Eh] [rbp-3Ah]
  __int64 v46; // [rsp+F0h] [rbp+28h] BYREF
  va_list va; // [rsp+F0h] [rbp+28h]
  va_list va1; // [rsp+F8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v46 = va_arg(va1, _QWORD);
  v4 = a4;
  v7 = a1;
  v33 = 0;
  Bcb = 0LL;
  v36 = 0LL;
  v30[0] = 1;
  v8 = 1;
  v31 = 1;
  *a4 = 0LL;
  v9 = v46 & 0xFFFFFFFFFFFFLL;
  if ( (v46 & 0xFFFFFFFFFFF0LL) != 0 || v9 == 5 || (a3 & 0x21) == 1 )
  {
    v10 = v9 << a2[4].ContentionCount;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168), a2->OwnerEntry.OwnerThread, 0);
    while ( 1 )
    {
      if ( v10 >= *(_QWORD *)(a2->OwnerEntry.OwnerThread + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 676048LL);
        v33 = -1073741807;
        goto LABEL_6;
      }
      NtfsQueryMftRecord(v7, (int)a2, (int)va);
      v22 = v39 & 1;
      v32 = v39 & 1;
      if ( (v39 & 1) == 0 && (a3 & 0x10) == 0 )
        goto LABEL_4;
      if ( v22 )
        break;
      if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a2->OwnerEntry.OwnerThread + 168)
                                                                    + 96LL)
                                                        + 64LL)) )
      {
        if ( !(unsigned __int8)NtfsBlockMftRecordAllocation(v7, (PVOID)(a2->OwnerEntry.OwnerThread + 560)) )
        {
          *(_DWORD *)(v7 + 12) |= 0x8000000u;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v7, 3221225688LL, 676110LL);
          NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 676110LL);
        }
        goto LABEL_7;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsReleaseFcb(v7, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168));
      v31 = v8 & 0xFE;
      NtfsAcquireExclusiveScbEx((_QWORD *)v7, a2->OwnerEntry.OwnerThread, 0);
      v8 = v8 & 0xFE | 1;
      v31 = v8;
      v4 = a4;
    }
    if ( (v39 & 4) != 0 && (a3 & 1) == 0 || (v39 & 0xA) != 2 )
    {
LABEL_4:
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_5;
      v23 = 676075LL;
LABEL_90:
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, v23);
      goto LABEL_5;
    }
LABEL_7:
    v41 = a3 & 4;
    if ( (a3 & 4) != 0 )
    {
      v34 = HIWORD(v46);
      v43 = HIWORD(v46);
    }
    else
    {
      v34 = v43;
    }
    HIWORD(v46) = v37;
    if ( !v22 && !v37 )
      HIWORD(v46) = 1;
    v38 = a3 & 0x10;
    if ( (a3 & 0x10) != 0 )
      v13 = 50;
    else
      v13 = 38;
    Fcb = NtfsCreateFcb(v7, (_DWORD)a2, 0, v46, v13, (__int64)&v40);
    v12 = Fcb;
    v36 = Fcb;
    if ( (v40 & 4) != 0 )
    {
      v8 |= 2u;
      v31 = v8;
    }
    if ( (v40 & 2) != 0 && (a3 & 0x10) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 676170LL;
        goto LABEL_90;
      }
      goto LABEL_5;
    }
    if ( !v22 )
    {
      v24 = *(_DWORD *)(Fcb + 4);
      if ( (v24 & 0x2000000) != 0 )
      {
        *(_DWORD *)(v7 + 12) |= 0x8000000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v7, 3221225688LL, 676191LL);
        NtfsRaiseStatusInternal(v7, -1073741608, 0, 0, 676191LL);
      }
      *(_DWORD *)(v12 + 4) = v24 | 0x2000001;
      *(_DWORD *)(v12 + 16) |= 0x10u;
    }
    NtfsReleaseFcb(v7, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168));
    v11 = v8 & 0xFE;
    v31 = v11;
    NtfsAcquireFcbWithPaging(v7, v12, 0LL, 0);
    v30[0] = 0;
    v15 = *(_DWORD *)(v12 + 4);
    if ( (v15 & 8) != 0 || (v15 & 1) != 0 )
    {
      v17 = 2;
      v16 = 2;
    }
    else
    {
      v16 = 10;
      v17 = 2;
    }
    NtfsReadMftRecord(a1, (__int64)a2, (__int64 *)va, 0LL, v29, v16, &Bcb, &v42);
    if ( (a3 & 0x10) != 0 && v22 )
    {
      if ( (*((_BYTE *)v42 + 22) & 1) != 0 )
      {
        if ( (*(_DWORD *)(v12 + 4) & 0x2000001) == 1 )
        {
LABEL_72:
          v11 |= 4u;
          v31 = v11;
        }
      }
      else if ( (*(_DWORD *)(v12 + 4) & 0x2000001) == 1 )
      {
        goto LABEL_72;
      }
    }
    v18 = *((_BYTE *)v42 + 22) & 1;
    v32 = v18;
    if ( (v11 & 4) != 0
      || !v18 && !v38
      || (*(_DWORD *)(v12 + 4) & 1) != 0 && !v38
      || v18 && (*((_QWORD *)v42 + 4) || (v19 = *((_WORD *)v42 + 8), v19 != HIWORD(v46)) || v41 && v19 != v34) )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      ExAcquireResourceSharedLite(a2 + 6, 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
      ExReleaseResourceLite(a2 + 6);
      v25 = v31 & 0xFD;
      v31 &= ~2u;
      v26 = v36;
      v7 = a1;
      NtfsTeardownStructures(a1, v36, 0, 0, (__int64)v30);
      if ( !v30[0] )
      {
        NtfsReleaseFcb(a1, v26);
        v30[0] = 1;
      }
      if ( (a3 & 8) == 0 )
      {
        *(_DWORD *)(a1 + 4) |= 0x40400u;
        NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
        v25 = v31;
      }
      if ( (v25 & 4) != 0 )
      {
        *(_DWORD *)(a1 + 12) |= 0x8000000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 676348LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 676348LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v23 = 676351LL;
        goto LABEL_90;
      }
LABEL_5:
      v33 = -1073741275;
      v4 = a4;
LABEL_6:
      v11 = v31;
      v12 = v36;
      goto LABEL_91;
    }
    v20 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      v20 = 0LL;
      Bcb = 0LL;
    }
    if ( (*(_DWORD *)(v12 + 4) & 9) != 0 || !v18 )
    {
      v7 = a1;
    }
    else
    {
      if ( (a3 & 2) == 0 )
        v17 = (char)v20;
      v21 = v17;
      v7 = a1;
      NtfsUpdateFcbInfoFromDisk(a1, 1, v21, v12, (__int64)v20, (__int64)v20);
    }
    v4 = a4;
    *a4 = v12;
    v30[0] = 1;
LABEL_91:
    if ( !*v4 && (v11 & 2) != 0 )
    {
      ExAcquireResourceSharedLite(a2 + 6, 1u);
      _InterlockedDecrement((volatile signed __int32 *)(v12 + 28));
      ExReleaseResourceLite(a2 + 6);
      v12 = v36;
      v11 = v31;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( (v11 & 1) != 0 )
      NtfsReleaseFcb(v7, *(_QWORD *)(a2->OwnerEntry.OwnerThread + 168));
    if ( !v30[0] )
      NtfsReleaseFcb(v7, v12);
    v27 = v33;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      if ( v33 )
        NtfsStatusTraceAndDebugInternal(0LL, v33, 676415LL);
    }
    return v27;
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226021LL, 676022LL);
    return 3221226021LL;
  }
}
