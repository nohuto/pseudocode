/*
 * XREFs of NtfsDeleteFile @ 0x1C00C245C
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00AA9F0 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnSpecial @ 0x1C021A730 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x1C0004F78 (NtfsGetNextChildScb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0006458 (ExFreeToNPagedLookasideList.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0007ED8 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeCacheSection @ 0x1C000D744 (NtfsPurgeCacheSection.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsGetNextParentLcbUnsafe @ 0x1C000EAD8 (NtfsGetNextParentLcbUnsafe.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRemovePrefixSafe @ 0x1C00AC220 (NtfsRemovePrefixSafe.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C00C3C94 (NtfsRemoveHashEntry.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00E6C20 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00FA868 (NtfsDeleteIndexEntry.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0118C80 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C01194E0 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupExternalAttribute @ 0x1C013BF68 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0153BBC (NtfsDeleteReservedBitmap.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 *     NtfsTagFileForStorageNotification @ 0x1C015A498 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C021A580 (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r12
  __int64 v9; // r10
  char v10; // di
  unsigned int v11; // r15d
  int v12; // r14d
  char v13; // al
  char v14; // cl
  __int64 v15; // rdi
  char v16; // dl
  int v17; // edi
  _QWORD *v18; // rdx
  unsigned int j; // ecx
  unsigned int v20; // ecx
  unsigned __int8 *v21; // r14
  void *v22; // rcx
  __int64 v23; // r14
  unsigned int k; // edi
  __int64 v25; // rcx
  __int64 v26; // rax
  _QWORD *NextParentLcbUnsafe; // rdi
  __int64 v28; // rcx
  _BYTE *v29; // r15
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rax
  _DWORD *v33; // r15
  _QWORD *v34; // rdi
  __int64 v35; // rax
  int v36; // r14d
  int v37; // r9d
  unsigned __int8 v38; // cl
  __int64 Scb; // rdi
  _QWORD *v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rdx
  bool v45; // zf
  __int64 i; // rdx
  _QWORD *NextChildScb; // rax
  _QWORD *v48; // rdi
  size_t Size; // [rsp+38h] [rbp-280h]
  char v50; // [rsp+50h] [rbp-268h]
  char v51; // [rsp+51h] [rbp-267h]
  char v52; // [rsp+52h] [rbp-266h]
  char v53; // [rsp+53h] [rbp-265h]
  char v54; // [rsp+54h] [rbp-264h]
  char v55; // [rsp+55h] [rbp-263h]
  char v56; // [rsp+58h] [rbp-260h]
  __int64 m; // [rsp+60h] [rbp-258h]
  int v58; // [rsp+68h] [rbp-250h]
  __int64 v59; // [rsp+70h] [rbp-248h]
  unsigned int v60; // [rsp+7Ch] [rbp-23Ch]
  __int64 v61; // [rsp+88h] [rbp-230h]
  bool v62; // [rsp+94h] [rbp-224h]
  int v63; // [rsp+9Ch] [rbp-21Ch]
  int v64; // [rsp+ACh] [rbp-20Ch] BYREF
  int *v65; // [rsp+B0h] [rbp-208h] BYREF
  PVOID v66; // [rsp+B8h] [rbp-200h] BYREF
  int v67[2]; // [rsp+C0h] [rbp-1F8h]
  _QWORD *v68; // [rsp+C8h] [rbp-1F0h]
  _BYTE *v69; // [rsp+D0h] [rbp-1E8h]
  __int64 v70; // [rsp+D8h] [rbp-1E0h]
  _BYTE *v71; // [rsp+E0h] [rbp-1D8h]
  __int64 v72; // [rsp+E8h] [rbp-1D0h]
  __int64 v73[13]; // [rsp+F0h] [rbp-1C8h] BYREF
  __int64 v74; // [rsp+158h] [rbp-160h]
  __int64 v75; // [rsp+160h] [rbp-158h]
  __int64 v76; // [rsp+168h] [rbp-150h]
  __int16 v77; // [rsp+170h] [rbp-148h] BYREF
  __int64 v78; // [rsp+178h] [rbp-140h]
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

  v69 = a4;
  *(_QWORD *)v67 = a3;
  v75 = a1;
  v76 = a2;
  v74 = a6;
  v8 = v90;
  v71 = v90;
  v9 = 0LL;
  v60 = 0;
  v10 = 0;
  v56 = 0;
  v54 = 0;
  v51 = 0;
  v50 = 0;
  v53 = 0;
  v55 = 0;
  v52 = 0;
  memset(v90, 0, sizeof(v90));
  v59 = *(_QWORD *)(a2 + 88);
  v72 = v59;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v63 = *(_DWORD *)(a2 + 164);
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
  {
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 288));
    v9 = 0LL;
  }
  v11 = 1;
LABEL_5:
  if ( v11 <= 3 )
  {
    v12 = v9;
    v58 = v9;
    memset(v73, 0, 0x58uLL);
    v13 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v73);
    v9 = 0LL;
    v14 = v73[5] != 0;
    v62 = v73[5] != 0;
    while ( 1 )
    {
      if ( !v13 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v73[8]) - LODWORD(v73[7])) > 0x1000 )
          {
            NtfsCheckpointCurrentTransaction(a1);
            v9 = 0LL;
          }
          else
          {
            v11 = 2;
          }
        }
        if ( v73[2] )
        {
          CcUnpinData((PVOID)v73[2]);
          v9 = 0LL;
          v73[2] = 0LL;
        }
        if ( v73[5] )
        {
          CcUnpinData((PVOID)v73[5]);
          v9 = 0LL;
          v73[5] = 0LL;
        }
        if ( v73[9] )
        {
          CcUnpinData((PVOID)v73[9]);
          v9 = 0LL;
          v73[9] = 0LL;
        }
        ++v11;
        goto LABEL_5;
      }
      v15 = v73[0];
      v70 = v73[0];
      if ( *(_DWORD *)v73[0] != 192 )
        goto LABEL_9;
      v16 = 1;
      v51 = 1;
      if ( v11 == 3 )
        break;
LABEL_10:
      if ( *(_BYTE *)(v15 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v15 + 16) && *(_QWORD *)(v15 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v15 != 80 && *(_DWORD *)v15 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, v14);
              v58 = v12 + 1;
              if ( (unsigned int)(v12 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v58 = 0;
              }
              v15 = v73[0];
              v70 = v73[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v15 == 80 || *(_DWORD *)v15 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, v14);
            v15 = v73[0];
            v70 = v73[0];
          }
        }
      }
      else if ( *(_DWORD *)v15 == 16 && v11 == 3 )
      {
        if ( !*v69 )
          goto LABEL_103;
        if ( !*(_QWORD *)(a2 + 200) && !v16 && !v50 )
          goto LABEL_12;
        if ( !*v69 )
        {
LABEL_103:
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v67, 0);
          *v69 = 1;
        }
        if ( v50 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v59 + 160), 0);
          v55 = 1;
        }
        if ( v51 && !v53 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v59 + 152), 0);
          v53 = 1;
        }
        if ( *(_DWORD *)(v15 + 16) >= 0x48u && *(_QWORD *)(a2 + 200) )
        {
          v73[12] = -*(_QWORD *)(*(unsigned __int16 *)(v15 + 20) + v15 + 56);
          NtfsUpdateFileQuota(a1, 0);
        }
      }
LABEL_12:
      if ( *(_DWORD *)v15 == 64 )
      {
        if ( v11 == 1 )
        {
          v50 = 1;
        }
        else if ( v11 == 3 )
        {
          v35 = v74;
          if ( v74 )
          {
            *(_BYTE *)(v74 + 72) = 1;
            v82 = (_OWORD *)(v15 + *(unsigned __int16 *)(v15 + 20));
            *(_OWORD *)(v35 + 8) = *v82;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      if ( v11 == 2 )
      {
        if ( *(_DWORD *)v15 == 128 )
        {
          v38 = *(_BYTE *)(v15 + 9);
          if ( v38 )
          {
            v78 = v15 + *(unsigned __int16 *)(v15 + 10);
            v77 = 2 * v38;
            Scb = NtfsCreateScb(a1, a2, 128, (unsigned int)&v77, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3LL, v73);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 240) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
LABEL_25:
        v10 = v56;
        goto LABEL_26;
      }
      if ( v11 == 3 )
      {
        if ( *(_DWORD *)v15 == 48 )
        {
          v21 = (unsigned __int8 *)(v15 + *(unsigned __int16 *)(v15 + 20));
          if ( a5 )
          {
            if ( (v21[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v21 + 66, 2LL * v21[64]);
                *(_WORD *)a5 = 2 * v21[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v21[64] )
              {
                v22 = *(void **)(a5 + 24);
                if ( v22 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v22, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v21[64], 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v21[64];
              }
              memmove(*(void **)(a5 + 24), v21 + 66, 2LL * v21[64]);
              *(_WORD *)(a5 + 16) = 2 * v21[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v67[0], (int)v21, a2 + 8, 0, 0LL);
        }
        if ( v73[5] )
          v17 = *(_DWORD *)(v73[4] + 16);
        else
          v17 = *(_DWORD *)(a2 + 8);
        v18 = v8;
        v68 = v8;
        while ( v18 )
        {
          for ( j = 0; j < 4; ++j )
          {
            if ( *((_DWORD *)v18 + j + 2) == v17 )
            {
              v17 = 0;
              break;
            }
          }
          v18 = (_QWORD *)*v18;
          v68 = v18;
        }
        if ( v17 )
        {
          v20 = v60;
          if ( v60 > 3 )
          {
            v40 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v68 = v40;
            v40[1] = 0LL;
            v40[2] = 0LL;
            *v40 = v8;
            v8 = v40;
            v71 = v40;
            v20 = 0;
          }
          *((_DWORD *)v8 + v20 + 2) = v17;
          v60 = v20 + 1;
        }
        goto LABEL_25;
      }
      if ( *(_DWORD *)v15 != 16 )
        goto LABEL_25;
      v10 = v56;
      if ( !v73[5] )
      {
LABEL_27:
        v13 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v73);
        goto LABEL_28;
      }
      v10 = v56;
      if ( *(_BYTE *)(v73[6] + 8) )
        v10 = 1;
      v56 = v10;
LABEL_26:
      if ( !v73[5] )
        goto LABEL_27;
      LODWORD(Size) = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 0LL, 0, 0LL, Size, (__int64)v73);
LABEL_28:
      v12 = v58;
      v14 = v62;
      v9 = 0LL;
    }
    v65 = 0LL;
    v66 = 0LL;
    v64 = 0;
    if ( *(_BYTE *)(v73[0] + 8) )
    {
      if ( *(__int64 *)(v73[0] + 48) > 0x4000 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205911, 192, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)0x3B00032457LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205911LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205911LL);
      }
      NtfsMapAttributeValue(a1, a2, &v65, &v64, &v66, (int **)v73);
      v36 = *v65;
      if ( v66 )
      {
        CcUnpinData(v66);
        v66 = 0LL;
      }
    }
    else
    {
      v65 = (int *)(v73[0] + *(unsigned __int16 *)(v73[0] + 20));
      v36 = *v65;
    }
    v88 = v36;
    v89 = *(_QWORD *)(a2 + 8);
    v80 = &v88;
    v79 = 12;
    v81 = 0LL;
    v84 = 0LL;
    v54 = 1;
    if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v59 + 152), (__int64)v83, 0LL) < 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 205972, v37, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C00032494LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 205972LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205972LL);
    }
    NtOfsDeleteRecords(a1, *(_QWORD *)(v59 + 152));
    v12 = v58;
    v14 = v62;
LABEL_9:
    v16 = v51;
    goto LABEL_10;
  }
  if ( v10 )
  {
    memset(v73, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v73);
    NtfsDeleteAllocationFromRecord(a1, 0);
    NtfsCleanupAttributeContext(v41, v73);
    v9 = 0LL;
  }
  v23 = *(_QWORD *)v67;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 80LL) != *(_QWORD *)v67 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, -2147483136, 0, v9, v9, v9);
  while ( v8 )
  {
    for ( k = 0; k < 4; ++k )
    {
      if ( *((_DWORD *)v8 + k + 2) )
        NtfsDeallocateMftRecord(a1);
    }
    v34 = (_QWORD *)*v8;
    v68 = (_QWORD *)*v8;
    if ( v8 != (_QWORD *)v90 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v34;
    v71 = v34;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v51 )
  {
    v42 = *(_QWORD *)(a2 + 304);
    if ( v42 )
    {
      if ( (*(_DWORD *)(v42 + 4) & 1) != 0 )
      {
        v43 = *(_QWORD *)(a2 + 8);
        v86 = v63;
        v87 = v43;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v59 + 5920), Buffer);
      }
    }
  }
  if ( v23 )
  {
    v25 = *(_QWORD *)(v23 + 168);
    v26 = MEMORY[0xFFFFF78000000014];
    *(_QWORD *)(v25 + 128) = MEMORY[0xFFFFF78000000014];
    *(_DWORD *)(v25 + 4) |= 0x10u;
    *(_QWORD *)(v25 + 120) = v26;
    *(_QWORD *)(v25 + 176) = v26;
    *(_DWORD *)(v25 + 168) |= 0xA0000010;
  }
  NextParentLcbUnsafe = 0LL;
  while ( 1 )
  {
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    NextParentLcbUnsafe = NtfsGetNextParentLcbUnsafe(v28, a2, NextParentLcbUnsafe);
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 96) + 8LL));
    if ( !NextParentLcbUnsafe )
      break;
    if ( NextParentLcbUnsafe[3] == v23 )
    {
      v29 = v69;
      if ( !*v69 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v23, 0);
        *v29 = 1;
      }
      FsRtlAcquireHeaderMutex(NextParentLcbUnsafe[3] + 104LL, NextParentLcbUnsafe[3] + 144LL);
      NtfsRemovePrefixSafe((__int64)NextParentLcbUnsafe);
      FsRtlReleaseHeaderMutex(NextParentLcbUnsafe[3] + 104LL, NextParentLcbUnsafe[3] + 144LL);
      if ( (*((_DWORD *)NextParentLcbUnsafe + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          *(_QWORD *)(NextParentLcbUnsafe[6] + 88LL) + 4968LL,
          *((unsigned int *)NextParentLcbUnsafe + 52),
          NextParentLcbUnsafe);
        *((_DWORD *)NextParentLcbUnsafe + 52) = 0;
        *((_DWORD *)NextParentLcbUnsafe + 1) &= ~0x20u;
      }
      *((_DWORD *)NextParentLcbUnsafe + 1) |= 2u;
      *((_DWORD *)NextParentLcbUnsafe + 51) = 0;
      *((_DWORD *)NextParentLcbUnsafe + 45) = 0;
    }
  }
  *(_DWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  v30 = *(_QWORD *)(a2 + 56);
  v31 = v30 - 152;
  if ( v30 == a2 + 56 )
    v31 = 0LL;
  for ( m = v31; m; m = v61 )
  {
    v32 = *(_QWORD *)(m + 152);
    if ( v32 == a2 + 56 )
      v61 = 0LL;
    else
      v61 = v32 - 152;
    if ( v61 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v61 + 196), 1u);
      v52 = 1;
    }
    v33 = (_DWORD *)(m + 496);
    *(_DWORD *)(m + 496) &= 0xFFFFE1FF;
    if ( *(_DWORD *)(m + 240) == 128 && *(_QWORD *)(m + 576) )
      NtfsDeleteReservedBitmap(m);
    if ( (*v33 & 0x40) == 0 )
    {
      if ( *(_BYTE *)(m + 444) != 0 || (*v33 & 1) != 0 )
        *(_QWORD *)(m + 448) = 0LL;
      *(_QWORD *)(m + 24) = 0LL;
      if ( (*(_DWORD *)(m + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 206604LL);
      v30 = *(unsigned int *)(m + 184);
      if ( (v30 & 0x20000) == 0 )
        goto LABEL_96;
      v44 = *(_QWORD *)(m + 448);
      if ( v44 < 0 )
      {
        v45 = (*(_DWORD *)(m + 184) & 0x200) == 0;
        goto LABEL_182;
      }
      if ( *(__int64 *)(m + 40) > 0 && (!*(_QWORD *)(*(_QWORD *)(m + 272) + 16LL) || v44 > 0) )
      {
        if ( (v30 & 0x200) != 0 )
        {
          v45 = v44 == 0;
LABEL_182:
          if ( !v45 && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 206604LL);
        }
        *(_QWORD *)(m + 448) = 0LL;
      }
LABEL_96:
      *(_QWORD *)(m + 40) = 0LL;
      *(_QWORD *)(m + 32) = 0LL;
      *(_DWORD *)(m + 240) = 0;
      *v33 |= 0x40u;
    }
    if ( *(_QWORD *)(*(_QWORD *)(m + 272) + 16LL) )
      NtfsPurgeCacheSection(v30, m, 0LL, 0, 0);
    if ( v52 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v61 + 196));
      v52 = 0;
    }
  }
  NtfsCleanupAttributeContext(v30, v73);
  *(_DWORD *)(a1 + 8) &= ~0x400u;
  if ( v53 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v59 + 152) + 168LL));
  if ( v54 && v84 )
    CcUnpinData(v84);
  if ( v55 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v59 + 160) + 168LL));
}
