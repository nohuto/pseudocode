/*
 * XREFs of NtfsDeleteFile @ 0x1C00A3270
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00F110C (NtfsRemoveSupersededTarget.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01FED40 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00050BC (NtfsPurgeCacheSection.c)
 *     NtfsGetNextParentLcb @ 0x1C0005138 (NtfsGetNextParentLcb.c)
 *     NtfsGetNextChildScb @ 0x1C000516C (NtfsGetNextChildScb.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C00051AC (ExAllocateFromNPagedLookasideList.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     ExFreeToNPagedLookasideList @ 0x1C000EE60 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteReservedBitmap @ 0x1C009DDE4 (NtfsDeleteReservedBitmap.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C00A1980 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00A1FA0 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsUpdateFcb @ 0x1C00A30D4 (NtfsUpdateFcb.c)
 *     NtfsDeleteIndexEntry @ 0x1C00A5664 (NtfsDeleteIndexEntry.c)
 *     NtfsRemovePrefixSafe @ 0x1C00A613C (NtfsRemovePrefixSafe.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F7948 (NtfsGetObjectIdExtendedInfo.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C010B6F8 (NtfsDeleteObjectIdInternal.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0144604 (NtfsTagFileForStorageNotification.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01FEB9C (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r12
  _QWORD *i; // rbx
  unsigned int v10; // r15d
  unsigned int v11; // ebx
  int v12; // r14d
  char v13; // al
  _BOOL8 v14; // rcx
  __int64 v15; // rbx
  char v16; // dl
  PVOID v17; // rcx
  int v18; // r14d
  int v19; // r9d
  __int64 v20; // rax
  unsigned __int8 v21; // cl
  __int64 Scb; // rbx
  unsigned __int8 *v23; // r14
  void *v24; // rcx
  int v25; // ebx
  _QWORD *v26; // rdx
  unsigned int k; // ecx
  unsigned int v28; // ecx
  _QWORD *v29; // rax
  char v30; // cl
  __int64 v31; // rcx
  __int64 v32; // r14
  _QWORD *v33; // rbx
  __int64 v34; // r10
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 NextParentLcb; // rax
  int v39; // r10d
  _BYTE *v40; // r15
  __int64 v41; // rcx
  int v42; // r11d
  volatile signed __int32 *v43; // rax
  __int64 v44; // r10
  unsigned int v45; // r11d
  _DWORD *v46; // r12
  __int64 v47; // rdx
  bool v48; // zf
  size_t Size; // [rsp+38h] [rbp-280h]
  size_t v50; // [rsp+40h] [rbp-278h]
  char v51; // [rsp+50h] [rbp-268h]
  char v52; // [rsp+51h] [rbp-267h]
  char v53; // [rsp+52h] [rbp-266h]
  char v54; // [rsp+53h] [rbp-265h]
  char v55; // [rsp+54h] [rbp-264h]
  char v56; // [rsp+55h] [rbp-263h]
  _QWORD *NextChildScb; // [rsp+58h] [rbp-260h]
  int v58; // [rsp+60h] [rbp-258h]
  __int64 v59; // [rsp+68h] [rbp-250h]
  unsigned int v60; // [rsp+74h] [rbp-244h]
  char v61; // [rsp+78h] [rbp-240h]
  BOOL j; // [rsp+84h] [rbp-234h]
  volatile signed __int32 *v63; // [rsp+90h] [rbp-228h]
  int v64; // [rsp+98h] [rbp-220h]
  PVOID Bcb; // [rsp+B8h] [rbp-200h] BYREF
  __int64 v66; // [rsp+C0h] [rbp-1F8h]
  _QWORD *v67; // [rsp+C8h] [rbp-1F0h]
  _BYTE *v68; // [rsp+D0h] [rbp-1E8h]
  __int64 v69; // [rsp+D8h] [rbp-1E0h]
  _BYTE *v70; // [rsp+E0h] [rbp-1D8h]
  __int64 v71; // [rsp+E8h] [rbp-1D0h]
  __int64 v72[13]; // [rsp+F0h] [rbp-1C8h] BYREF
  __int64 v73; // [rsp+158h] [rbp-160h]
  __int64 v74; // [rsp+160h] [rbp-158h]
  __int64 v75; // [rsp+168h] [rbp-150h]
  __int16 v76; // [rsp+170h] [rbp-148h] BYREF
  __int64 v77; // [rsp+178h] [rbp-140h]
  int v78; // [rsp+180h] [rbp-138h] BYREF
  int *v79; // [rsp+188h] [rbp-130h]
  PVOID v80; // [rsp+190h] [rbp-128h]
  _OWORD *v81; // [rsp+1A0h] [rbp-118h]
  __int64 v82[3]; // [rsp+1A8h] [rbp-110h] BYREF
  PVOID v83; // [rsp+1C0h] [rbp-F8h]
  _BYTE Buffer[16]; // [rsp+1D0h] [rbp-E8h] BYREF
  int v85; // [rsp+1E0h] [rbp-D8h]
  __int64 v86; // [rsp+1E4h] [rbp-D4h]
  int v87; // [rsp+250h] [rbp-68h] BYREF
  __int64 v88; // [rsp+254h] [rbp-64h]
  _BYTE v89[24]; // [rsp+260h] [rbp-58h] BYREF

  v68 = a4;
  v66 = a3;
  v74 = a1;
  v75 = a2;
  v73 = a6;
  v8 = v89;
  v70 = v89;
  v60 = 0;
  v61 = 0;
  v55 = 0;
  v52 = 0;
  v51 = 0;
  v54 = 0;
  v56 = 0;
  v63 = 0LL;
  v53 = 0;
  memset(v89, 0, sizeof(v89));
  v59 = *(_QWORD *)(a2 + 88);
  v71 = v59;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v64 = *(_DWORD *)(a2 + 164);
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = NtfsGetNextChildScb(a2, 0LL, 0); i; i = NtfsGetNextChildScb(a2, (__int64)i, 0) )
    {
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 72), i, 2LL);
    }
  }
  if ( *(int *)(a2 + 160) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 280));
  v10 = 1;
  v11 = 0;
LABEL_9:
  if ( v10 <= 3 )
  {
    v12 = 0;
    v58 = 0;
    memset(v72, 0, 0x58uLL);
    LODWORD(v50) = 0;
    v13 = NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v50, (__int64)v72);
    v14 = v72[5] != 0;
    for ( j = v72[5] != 0; ; v14 = j )
    {
      if ( !v13 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LODWORD(v72[8]) - LODWORD(v72[7])) <= 0x1000 )
            v10 = 2;
          else
            NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v14, v72);
        ++v10;
        goto LABEL_9;
      }
      v15 = v72[0];
      v69 = v72[0];
      if ( *(_DWORD *)v72[0] == 192 )
      {
        v16 = 1;
        v52 = 1;
        if ( v10 != 3 )
          goto LABEL_28;
        v17 = 0LL;
        Bcb = 0LL;
        if ( *(_BYTE *)(v72[0] + 8) )
        {
          if ( *(__int64 *)(v72[0] + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 205829, 1, a2 + 8, a2);
            NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)0x3B00032405LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 205829LL);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205829LL);
          }
          NtfsMapAttributeValue(a1, (__int64)&Bcb, (__int64)v72);
          v18 = MEMORY[0];
          v17 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v17 = 0LL;
            Bcb = 0LL;
          }
        }
        else
        {
          v18 = *(_DWORD *)(v72[0] + *(unsigned __int16 *)(v72[0] + 20));
        }
        v87 = v18;
        v88 = *(_QWORD *)(a2 + 8);
        v79 = &v87;
        v78 = 12;
        v80 = v17;
        v83 = v17;
        v55 = 1;
        if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v59 + 152), (int)&v78, (__int64)v82, (__int64)v17) < 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 205890, v19, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C00032442LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 205890LL);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205890LL);
        }
        NtOfsDeleteRecords(a1, *(_QWORD *)(v59 + 152));
        v12 = v58;
        LOBYTE(v14) = j;
      }
      v16 = v52;
LABEL_28:
      if ( *(_BYTE *)(v15 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v15 + 16) && *(_QWORD *)(v15 + 40) )
        {
          if ( v10 == 1 )
          {
            if ( *(_DWORD *)v15 != 80 && *(_DWORD *)v15 != 192 )
            {
              NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v72, 1, v14);
              v58 = v12 + 1;
              if ( (unsigned int)(v12 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v58 = 0;
              }
              v15 = v72[0];
              v69 = v72[0];
            }
          }
          else if ( v10 == 3 && (*(_DWORD *)v15 == 80 || *(_DWORD *)v15 == 192) )
          {
            NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v72, 0, v14);
            v15 = v72[0];
            v69 = v72[0];
          }
        }
      }
      else if ( *(_DWORD *)v15 == 16 && v10 == 3 )
      {
        if ( !*v68 )
          goto LABEL_48;
        if ( !*(_QWORD *)(a2 + 200) && !v16 && !v51 )
          goto LABEL_57;
        if ( !*v68 )
        {
LABEL_48:
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, v66, 0);
          *v68 = 1;
        }
        if ( v51 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v59 + 160), 0);
          v56 = 1;
        }
        if ( v52 && !v54 )
        {
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v59 + 152), 0);
          v54 = 1;
        }
        if ( *(_DWORD *)(v15 + 16) >= 0x48u && *(_QWORD *)(a2 + 200) )
        {
          v72[12] = -*(_QWORD *)(*(unsigned __int16 *)(v15 + 20) + v15 + 56);
          NtfsUpdateFileQuota(a1, a2, 0);
        }
      }
LABEL_57:
      if ( *(_DWORD *)v15 == 64 )
      {
        if ( v10 == 1 )
        {
          v51 = 1;
        }
        else if ( v10 == 3 )
        {
          v20 = v73;
          if ( v73 && *(_DWORD *)(v15 + 16) == 16 )
          {
            *(_BYTE *)(v73 + 72) = 1;
            v81 = (_OWORD *)(v15 + *(unsigned __int16 *)(v15 + 20));
            *(_OWORD *)(v20 + 8) = *v81;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1, a2);
        }
      }
      if ( v10 == 2 )
      {
        if ( *(_DWORD *)v15 == 128 )
        {
          v21 = *(_BYTE *)(v15 + 9);
          if ( v21 )
          {
            v77 = v15 + *(unsigned __int16 *)(v15 + 10);
            v76 = 2 * v21;
            Scb = NtfsCreateScb(a1, a2, 128, (unsigned int)&v76, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (int **)v72);
            if ( Scb )
            {
              *(_DWORD *)(Scb + 496) |= 0x40u;
              *(_DWORD *)(Scb + 240) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v10 == 3 )
      {
        if ( *(_DWORD *)v15 == 48 )
        {
          v23 = (unsigned __int8 *)(v15 + *(unsigned __int16 *)(v15 + 20));
          if ( a5 )
          {
            if ( (v23[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v23 + 66, 2LL * v23[64]);
                *(_WORD *)a5 = 2 * v23[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v23[64] )
              {
                v24 = *(void **)(a5 + 24);
                if ( v24 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v24, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v23[64], 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v23[64];
              }
              memmove(*(void **)(a5 + 24), v23 + 66, 2LL * v23[64]);
              *(_WORD *)(a5 + 16) = 2 * v23[64];
            }
          }
          NtfsDeleteIndexEntry(a1, 0, 0LL);
        }
        if ( v72[5] )
          v25 = *(_DWORD *)(v72[4] + 16);
        else
          v25 = *(_DWORD *)(a2 + 8);
        v26 = v8;
        v67 = v8;
        while ( v26 )
        {
          for ( k = 0; k < 4; ++k )
          {
            if ( *((_DWORD *)v26 + k + 2) == v25 )
            {
              v25 = 0;
              break;
            }
          }
          v26 = (_QWORD *)*v26;
          v67 = v26;
        }
        if ( v25 )
        {
          v28 = v60;
          if ( v60 > 3 )
          {
            v29 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v67 = v29;
            v28 = 0;
            v29[1] = 0LL;
            v29[2] = 0LL;
            *v29 = v8;
            v8 = v29;
            v70 = v29;
          }
          *((_DWORD *)v8 + v28 + 2) = v25;
          v60 = v28 + 1;
        }
      }
      else if ( *(_DWORD *)v15 == 16 )
      {
        v11 = 0;
        if ( !v72[5] )
          goto LABEL_106;
        v30 = v61;
        if ( *(_BYTE *)(v72[6] + 8) )
          v30 = 1;
        v61 = v30;
        goto LABEL_105;
      }
      v11 = 0;
LABEL_105:
      if ( !v72[5] )
      {
LABEL_106:
        LODWORD(v50) = 0;
        v13 = NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v50, (__int64)v72);
        goto LABEL_108;
      }
      LODWORD(Size) = 0;
      v13 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0LL, 0, 0LL, Size, (__int64)v72);
LABEL_108:
      v12 = v58;
    }
  }
  if ( v61 )
  {
    memset(v72, 0, 0x58uLL);
    LODWORD(v50) = 0;
    NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v50, (__int64)v72);
    NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, v72, 0, 0);
    NtfsCleanupAttributeContext(v31, v72);
  }
  v32 = v66;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) != v66 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    while ( v11 < 4 )
    {
      if ( *((_DWORD *)v8 + v11 + 2) )
        NtfsDeallocateMftRecord(a1);
      ++v11;
    }
    v33 = (_QWORD *)*v8;
    v67 = (_QWORD *)*v8;
    if ( v8 != (_QWORD *)v89 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v33;
    v70 = v33;
    v11 = 0;
  }
  NtfsCheckpointCurrentTransaction(a1);
  v34 = 0LL;
  if ( v52 )
  {
    v35 = *(_QWORD *)(a2 + 296);
    if ( v35 )
    {
      if ( (*(_DWORD *)(v35 + 4) & 1) != 0 )
      {
        v36 = *(_QWORD *)(a2 + 8);
        v85 = v64;
        v86 = v36;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v59 + 5936), Buffer);
        v34 = 0LL;
      }
    }
  }
  if ( v32 )
    NtfsUpdateFcb(*(_QWORD *)(v32 + 168), -1610612720);
  v37 = v34;
  while ( 1 )
  {
    NextParentLcb = NtfsGetNextParentLcb(a2, v37);
    v37 = NextParentLcb;
    if ( !NextParentLcb )
      break;
    if ( *(_QWORD *)(NextParentLcb + 24) == v32 )
    {
      v40 = v68;
      if ( *v68 == (_BYTE)v39 )
      {
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, v32, 0);
        *v40 = 1;
      }
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v37 + 24) + 104LL, *(_QWORD *)(v37 + 24) + 144LL);
      NtfsRemovePrefixSafe(v37);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v37 + 24) + 104LL, *(_QWORD *)(v37 + 24) + 144LL);
      if ( (*(_DWORD *)(v37 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v37 + 40) + 88LL) + 4984LL),
          *(unsigned int *)(v37 + 200),
          v37);
        *(_DWORD *)(v37 + 200) = 0;
        *(_DWORD *)(v37 + 4) &= ~0x20u;
      }
      *(_DWORD *)(v37 + 4) |= 2u;
      *(_DWORD *)(v37 + 196) = 0;
      *(_DWORD *)(v37 + 172) = 0;
    }
  }
  *(_DWORD *)(a2 + 168) = v39;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1);
  while ( NextChildScb )
  {
    v43 = (volatile signed __int32 *)NtfsGetNextChildScb(a2, (__int64)NextChildScb, v42);
    v63 = v43;
    if ( v43 )
    {
      _InterlockedAdd(v43 + 49, v45);
      v53 = v45;
    }
    v46 = NextChildScb + 62;
    *((_DWORD *)NextChildScb + 124) &= 0xFFFFE1FF;
    if ( *((_DWORD *)NextChildScb + 60) == 128 && NextChildScb[71] != v44 )
    {
      NtfsDeleteReservedBitmap((__int64)NextChildScb);
      v44 = 0LL;
      LOBYTE(v45) = 1;
    }
    if ( (*v46 & 0x40) == 0 )
    {
      if ( *((_BYTE *)NextChildScb + 444) || ((unsigned __int8)*v46 & (unsigned __int8)v45) != 0 )
        NextChildScb[56] = v44;
      NextChildScb[3] = v44;
      if ( (NextChildScb[23] & 0x200) != 0 && NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 206531LL);
        v44 = 0LL;
      }
      v41 = *((unsigned int *)NextChildScb + 46);
      if ( (v41 & 0x20000) != 0 )
      {
        v47 = NextChildScb[56];
        if ( v47 < 0 )
        {
          v48 = (NextChildScb[23] & 0x200) == 0;
          goto LABEL_163;
        }
        if ( NextChildScb[5] > v44 && (*(_QWORD *)(NextChildScb[34] + 16LL) == v44 || v47 > 0) )
        {
          if ( (v41 & 0x200) != 0 )
          {
            v48 = v47 == 0;
LABEL_163:
            if ( !v48 && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 206531LL);
              v44 = 0LL;
            }
          }
          NextChildScb[56] = v44;
        }
      }
      NextChildScb[5] = v44;
      NextChildScb[4] = v44;
      *((_DWORD *)NextChildScb + 60) = v44;
      *v46 |= 0x40u;
    }
    if ( *(_QWORD *)(NextChildScb[34] + 16LL) != v44 )
    {
      NtfsPurgeCacheSection(v41, (__int64)NextChildScb, 0LL, 0, v44);
      LOBYTE(v44) = 0;
    }
    if ( v53 != (_BYTE)v44 )
    {
      _InterlockedDecrement(v63 + 49);
      v53 = v44;
    }
    NextChildScb = v63;
    v42 = 1;
  }
  NtfsCleanupAttributeContext(v41, v72);
  *(_DWORD *)(a1 + 8) &= ~0x400u;
  if ( v53 )
    _InterlockedDecrement(v63 + 49);
  if ( v54 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v59 + 152) + 168LL));
  if ( v55 && v83 )
    CcUnpinData(v83);
  if ( v56 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v59 + 160) + 168LL));
}
