/*
 * XREFs of NtfsDeleteFile @ 0x1C00E3838
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EDDAC (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003E10 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C00055E0 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsGetNextParentLcb @ 0x1C001348C (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C0013508 (NtfsGetNextChildScb.c)
 *     NtfsPurgeCacheSection @ 0x1C00193E4 (NtfsPurgeCacheSection.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A2B8C (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00BF050 (NtfsLookupExternalAttribute.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00E11EC (NtfsDeleteIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsUpdateFcb @ 0x1C00E8778 (NtfsUpdateFcb.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00E8954 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsRemovePrefixSafe @ 0x1C00EED4C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00EED8C (NtfsRemoveHashEntry.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtfsDeleteReservedBitmap @ 0x1C011B800 (NtfsDeleteReservedBitmap.c)
 *     NtfsTagFileForStorageNotification @ 0x1C013CF78 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C020B828 (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r12
  int v9; // r14d
  char v10; // bl
  unsigned int v11; // r15d
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rbx
  char v15; // dl
  int v16; // ebx
  _QWORD *v17; // rdx
  unsigned int k; // ecx
  unsigned int v19; // ecx
  unsigned __int8 *v20; // r14
  __int64 v21; // r14
  unsigned int m; // ebx
  unsigned int v23; // r8d
  __int64 v24; // rbx
  __int64 NextParentLcb; // rax
  __int64 v26; // r8
  _BYTE *v27; // r15
  __int64 v28; // rcx
  volatile signed __int32 *v29; // rax
  __int64 v30; // r10
  _DWORD *v31; // r12
  _QWORD *v32; // rbx
  void *v33; // rcx
  __int64 v34; // rax
  int v35; // r14d
  int v36; // r9d
  unsigned __int8 v37; // cl
  PSLIST_ENTRY Scb; // rbx
  _QWORD *v39; // rax
  __int64 v40; // rcx
  __int64 v41; // rax
  __int64 v42; // rax
  __int64 v43; // rdx
  bool v44; // zf
  __int64 v45; // r8
  __int64 i; // rdx
  _QWORD *NextChildScb; // rax
  _QWORD *v48; // rbx
  size_t Size; // [rsp+38h] [rbp-280h]
  size_t v50; // [rsp+40h] [rbp-278h]
  char v51; // [rsp+50h] [rbp-268h]
  char v52; // [rsp+51h] [rbp-267h]
  char v53; // [rsp+52h] [rbp-266h]
  char v54; // [rsp+53h] [rbp-265h]
  char v55; // [rsp+54h] [rbp-264h]
  char v56; // [rsp+55h] [rbp-263h]
  char v57; // [rsp+58h] [rbp-260h]
  _QWORD *n; // [rsp+60h] [rbp-258h]
  int v59; // [rsp+68h] [rbp-250h]
  __int64 v60; // [rsp+70h] [rbp-248h]
  unsigned int v61; // [rsp+7Ch] [rbp-23Ch]
  BOOL j; // [rsp+88h] [rbp-230h]
  volatile signed __int32 *v63; // [rsp+90h] [rbp-228h]
  int v64; // [rsp+98h] [rbp-220h]
  int v65; // [rsp+A8h] [rbp-210h] BYREF
  int *v66; // [rsp+B0h] [rbp-208h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-200h] BYREF
  __int64 v68; // [rsp+C0h] [rbp-1F8h]
  _QWORD *v69; // [rsp+C8h] [rbp-1F0h]
  _BYTE *v70; // [rsp+D0h] [rbp-1E8h]
  __int64 v71; // [rsp+D8h] [rbp-1E0h]
  _BYTE *v72; // [rsp+E0h] [rbp-1D8h]
  __int64 v73; // [rsp+E8h] [rbp-1D0h]
  __int64 v74[13]; // [rsp+F0h] [rbp-1C8h] BYREF
  __int64 v75; // [rsp+158h] [rbp-160h]
  __int64 v76; // [rsp+160h] [rbp-158h]
  __int64 v77; // [rsp+168h] [rbp-150h]
  const void *v78[2]; // [rsp+170h] [rbp-148h] BYREF
  int v79; // [rsp+180h] [rbp-138h]
  int *v80; // [rsp+188h] [rbp-130h]
  __int64 v81; // [rsp+190h] [rbp-128h]
  _OWORD *v82; // [rsp+1A0h] [rbp-118h]
  __int64 v83[3]; // [rsp+1A8h] [rbp-110h] BYREF
  PVOID v84; // [rsp+1C0h] [rbp-F8h]
  _BYTE Buffer[16]; // [rsp+1D0h] [rbp-E8h] BYREF
  int v86; // [rsp+1E0h] [rbp-D8h]
  __int64 v87; // [rsp+1E4h] [rbp-D4h]
  int v88; // [rsp+250h] [rbp-68h] BYREF
  __int64 v89; // [rsp+254h] [rbp-64h]
  _BYTE v90[24]; // [rsp+260h] [rbp-58h] BYREF

  v70 = a4;
  v68 = a3;
  v76 = a1;
  v77 = a2;
  v75 = a6;
  v8 = v90;
  v72 = v90;
  v9 = 0;
  v61 = 0;
  v10 = 0;
  v57 = 0;
  v55 = 0;
  v52 = 0;
  v51 = 0;
  v54 = 0;
  v56 = 0;
  v63 = 0LL;
  v53 = 0;
  memset(v90, 0, sizeof(v90));
  v60 = *(_QWORD *)(a2 + 88);
  v73 = v60;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v64 = *(_DWORD *)(a2 + 164);
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = 0LL; ; i = (__int64)v48 )
    {
      NextChildScb = NtfsGetNextChildScb(a2, i, 0);
      v48 = NextChildScb;
      if ( !NextChildScb )
        break;
      if ( *((_DWORD *)NextChildScb + 60) == 128 )
        NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 72), NextChildScb, 2LL);
    }
    v10 = 0;
  }
  if ( *(int *)(a2 + 160) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 288));
  v11 = 1;
LABEL_5:
  if ( v11 <= 3 )
  {
    v59 = 0;
    memset(v74, 0, 0x58uLL);
    LODWORD(v50) = 0;
    v12 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, v50, (__int64)v74);
    v13 = v74[5] != 0;
    for ( j = v74[5] != 0; ; v13 = j )
    {
      if ( !v12 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v74[8]) - LODWORD(v74[7])) > 0x1000 )
            NtfsCheckpointCurrentTransaction(a1);
          else
            v11 = 2;
        }
        NtfsCleanupAttributeContext(v13, v74);
        ++v11;
        v9 = 0;
        goto LABEL_5;
      }
      v14 = v74[0];
      v71 = v74[0];
      if ( *(_DWORD *)v74[0] != 192 )
        goto LABEL_9;
      v15 = 1;
      v52 = 1;
      if ( v11 == 3 )
        break;
LABEL_10:
      if ( *(_BYTE *)(v14 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v14 + 16) && *(_QWORD *)(v14 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v14 != 80 && *(_DWORD *)v14 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, v74, 1, v13);
              v59 = v9 + 1;
              if ( (unsigned int)(v9 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v59 = 0;
              }
              v14 = v74[0];
              v71 = v74[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v14 == 80 || *(_DWORD *)v14 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, v74, 0, v13);
            v14 = v74[0];
            v71 = v74[0];
          }
        }
      }
      else if ( *(_DWORD *)v14 == 16 && v11 == 3 )
      {
        if ( !*v70 )
          goto LABEL_98;
        if ( !*(_QWORD *)(a2 + 200) && !v15 && !v51 )
          goto LABEL_12;
        if ( !*v70 )
        {
LABEL_98:
          NtfsAcquireExclusiveScbEx(a1, v68, 0);
          *v70 = 1;
        }
        if ( v51 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v60 + 160), 0);
          v56 = 1;
        }
        if ( v52 && !v54 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v60 + 152), 0);
          v54 = 1;
        }
        if ( *(_DWORD *)(v14 + 16) >= 0x48u && *(_QWORD *)(a2 + 200) )
        {
          v74[12] = -*(_QWORD *)(*(unsigned __int16 *)(v14 + 20) + v14 + 56);
          NtfsUpdateFileQuota(a1, a2, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v14 == 64 )
      {
        if ( v11 == 1 )
        {
          v51 = 1;
        }
        else if ( v11 == 3 )
        {
          v34 = v75;
          if ( v75 )
          {
            *(_BYTE *)(v75 + 72) = 1;
            v82 = (_OWORD *)(v14 + *(unsigned __int16 *)(v14 + 20));
            *(_OWORD *)(v34 + 8) = *v82;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      if ( v11 == 2 )
      {
        if ( *(_DWORD *)v14 == 128 )
        {
          v37 = *(_BYTE *)(v14 + 9);
          if ( v37 )
          {
            v78[1] = (const void *)(v14 + *(unsigned __int16 *)(v14 + 10));
            LOWORD(v78[0]) = 2 * v37;
            Scb = NtfsCreateScb(a1, a2, 128, v78, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (PVOID *)v74);
            if ( Scb )
            {
              LODWORD(Scb[31].Next) |= 0x40u;
              LODWORD(Scb[15].Next) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
LABEL_25:
        v10 = v57;
        goto LABEL_26;
      }
      if ( v11 == 3 )
      {
        if ( *(_DWORD *)v14 == 48 )
        {
          v20 = (unsigned __int8 *)(v14 + *(unsigned __int16 *)(v14 + 20));
          if ( a5 )
          {
            if ( (v20[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v20 + 66, 2LL * v20[64]);
                *(_WORD *)a5 = 2 * v20[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v20[64] )
              {
                v33 = *(void **)(a5 + 24);
                if ( v33 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v33, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v20[64], 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v20[64];
              }
              memmove(*(void **)(a5 + 24), v20 + 66, 2LL * v20[64]);
              *(_WORD *)(a5 + 16) = 2 * v20[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v68, (__int64)v20, a2 + 8, 0, 0LL);
        }
        if ( v74[5] )
          v16 = *(_DWORD *)(v74[4] + 16);
        else
          v16 = *(_DWORD *)(a2 + 8);
        v17 = v8;
        v69 = v8;
        while ( v17 )
        {
          for ( k = 0; k < 4; ++k )
          {
            if ( *((_DWORD *)v17 + k + 2) == v16 )
            {
              v16 = 0;
              break;
            }
          }
          v17 = (_QWORD *)*v17;
          v69 = v17;
        }
        if ( v16 )
        {
          v19 = v61;
          if ( v61 > 3 )
          {
            v39 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v69 = v39;
            v39[1] = 0LL;
            v39[2] = 0LL;
            *v39 = v8;
            v8 = v39;
            v72 = v39;
            v19 = 0;
          }
          *((_DWORD *)v8 + v19 + 2) = v16;
          v61 = v19 + 1;
        }
        goto LABEL_25;
      }
      if ( *(_DWORD *)v14 != 16 )
        goto LABEL_25;
      v10 = v57;
      if ( !v74[5] )
      {
LABEL_27:
        LODWORD(v50) = 0;
        v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, v50, (__int64)v74);
        goto LABEL_28;
      }
      v10 = v57;
      if ( *(_BYTE *)(v74[6] + 8) )
        v10 = 1;
      v57 = v10;
LABEL_26:
      if ( !v74[5] )
        goto LABEL_27;
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v74);
LABEL_28:
      v9 = v59;
    }
    v66 = 0LL;
    Bcb = 0LL;
    v65 = 0;
    if ( *(_BYTE *)(v74[0] + 8) )
    {
      if ( *(__int64 *)(v74[0] + 48) > 0x4000 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 205842, 1, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, v14, (_LIST_ENTRY *)0x3B00032412LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 205842LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205842LL);
      }
      NtfsMapAttributeValue(a1, a2, &v66, &v65, &Bcb, v74);
      v35 = *v66;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
    }
    else
    {
      v66 = (int *)(v74[0] + *(unsigned __int16 *)(v74[0] + 20));
      v35 = *v66;
    }
    v88 = v35;
    v89 = *(_QWORD *)(a2 + 8);
    v80 = &v88;
    v79 = 12;
    v81 = 0LL;
    v84 = 0LL;
    v55 = 1;
    if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v60 + 152), (__int64)v83, 0LL) < 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 205903, v36, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C0003244FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 205903LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205903LL);
    }
    NtOfsDeleteRecords(a1, *(_QWORD *)(v60 + 152));
    v9 = v59;
    LOBYTE(v13) = j;
LABEL_9:
    v15 = v52;
    goto LABEL_10;
  }
  if ( v10 )
  {
    memset(v74, 0, 0x58uLL);
    LODWORD(v50) = 0;
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v50, (__int64)v74);
    NtfsDeleteAllocationFromRecord(a1, a2, v74, 0, 0);
    NtfsCleanupAttributeContext(v40, v74);
  }
  v21 = v68;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) != v68 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    for ( m = 0; m < 4; ++m )
    {
      v23 = *((_DWORD *)v8 + m + 2);
      if ( v23 )
        NtfsDeallocateMftRecord(a1, v60, v23);
    }
    v32 = (_QWORD *)*v8;
    v69 = (_QWORD *)*v8;
    if ( v8 != (_QWORD *)v90 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v32;
    v72 = v32;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v52 )
  {
    v41 = *(_QWORD *)(a2 + 304);
    if ( v41 )
    {
      if ( (*(_DWORD *)(v41 + 4) & 1) != 0 )
      {
        v42 = *(_QWORD *)(a2 + 8);
        v86 = v64;
        v87 = v42;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v60 + 5984), Buffer);
      }
    }
  }
  if ( v21 )
    NtfsUpdateFcb(*(_QWORD *)(v21 + 168), 2684354576LL);
  v24 = 0LL;
  while ( 1 )
  {
    NextParentLcb = NtfsGetNextParentLcb(a2, v24);
    v24 = NextParentLcb;
    if ( !NextParentLcb )
      break;
    if ( *(_QWORD *)(NextParentLcb + 24) == v21 )
    {
      v27 = v70;
      if ( !*v70 )
      {
        NtfsAcquireExclusiveScbEx(a1, v21, 0);
        *v27 = 1;
      }
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v24 + 24) + 104LL, *(_QWORD *)(v24 + 24) + 144LL, v26);
      NtfsRemovePrefixSafe(v24);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v24 + 24) + 104LL, *(_QWORD *)(v24 + 24) + 144LL);
      if ( (*(_DWORD *)(v24 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v24 + 40) + 88LL) + 5032LL, *(unsigned int *)(v24 + 200), v24);
        *(_DWORD *)(v24 + 200) = 0;
        *(_DWORD *)(v24 + 4) &= ~0x20u;
      }
      *(_DWORD *)(v24 + 4) |= 2u;
      *(_DWORD *)(v24 + 196) = 0;
      *(_DWORD *)(v24 + 172) = 0;
    }
  }
  *(_DWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  for ( n = NtfsGetNextChildScb(a2, 0LL, 1); n; n = v63 )
  {
    v29 = (volatile signed __int32 *)NtfsGetNextChildScb(a2, (__int64)n, 1);
    v63 = v29;
    if ( v29 )
    {
      _InterlockedAdd(v29 + 49, 1u);
      v53 = 1;
    }
    v31 = n + 62;
    *((_DWORD *)n + 124) &= 0xFFFFE1FF;
    if ( *((_DWORD *)n + 60) == 128 && n[71] != v30 )
    {
      NtfsDeleteReservedBitmap(n);
      v30 = 0LL;
    }
    if ( (*v31 & 0x40) == 0 )
    {
      if ( *((_BYTE *)n + 444) != 0 || (*v31 & 1) != 0 )
        n[56] = v30;
      n[3] = v30;
      if ( (n[23] & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 206535LL);
        v30 = 0LL;
      }
      v28 = *((unsigned int *)n + 46);
      if ( (v28 & 0x20000) == 0 )
        goto LABEL_91;
      v43 = n[56];
      if ( v43 < 0 )
      {
        v44 = (n[23] & 0x200) == 0;
        goto LABEL_170;
      }
      if ( n[5] > v30 && (*(_QWORD *)(n[34] + 16LL) == v30 || v43 > 0) )
      {
        if ( (v28 & 0x200) != 0 )
        {
          v44 = v43 == 0;
LABEL_170:
          if ( !v44 && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 206535LL);
            v30 = 0LL;
          }
        }
        n[56] = v30;
      }
LABEL_91:
      n[5] = v30;
      n[4] = v30;
      *((_DWORD *)n + 60) = v30;
      *v31 |= 0x40u;
    }
    if ( *(_QWORD *)(n[34] + 16LL) != v30 )
    {
      NtfsPurgeCacheSection(v28, (__int64)n, 0LL, 0, v30);
      LOBYTE(v30) = 0;
    }
    if ( v53 != (_BYTE)v30 )
    {
      _InterlockedDecrement(v63 + 49);
      v53 = v30;
    }
  }
  NtfsCleanupAttributeContext(v28, v74);
  *(_DWORD *)(a1 + 8) &= ~0x400u;
  if ( v53 )
    _InterlockedDecrement(v63 + 49);
  if ( v54 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v60 + 152) + 168LL), v45);
  if ( v55 && v84 )
    CcUnpinData(v84);
  if ( v56 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v60 + 160) + 168LL), v45);
}
