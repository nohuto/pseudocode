/*
 * XREFs of NtfsDeleteFile @ 0x1C00BE934
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00EF628 (NtfsRemoveSupersededTarget.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E9FD0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsPurgeCacheSection @ 0x1C0001750 (NtfsPurgeCacheSection.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0001F84 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C000C360 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsMapAttributeValue @ 0x1C0096764 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009B058 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00EC9F4 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupExternalAttribute @ 0x1C00EEEC0 (NtfsLookupExternalAttribute.c)
 *     NtfsRemovePrefixSafe @ 0x1C00F1A2C (NtfsRemovePrefixSafe.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C00F4B20 (NtfsDeleteIndexEntry.c)
 *     NtfsDeleteReservedBitmap @ 0x1C01060CC (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01A842C (NtfsTagFileForStorageNotification.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01E9E2C (TxfCloseInternalTxfDirectory.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r12
  _QWORD *i; // rbx
  unsigned int v10; // r15d
  int v11; // r14d
  char v12; // al
  __int64 v13; // rcx
  __int64 v14; // rbx
  char v15; // dl
  int v16; // r14d
  __int64 v17; // r8
  int v18; // r9d
  __int64 v19; // rax
  unsigned __int8 v20; // cl
  __int64 Scb; // rbx
  unsigned __int8 *v22; // r14
  void *v23; // rcx
  int v24; // ebx
  _QWORD *v25; // rdx
  unsigned int k; // ecx
  unsigned int v27; // ecx
  _QWORD *v28; // rax
  char v29; // cl
  __int64 v30; // rcx
  unsigned int m; // ebx
  ULONG v32; // r8d
  _QWORD *v33; // rbx
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rbx
  __int64 NextParentLcb; // rax
  _BYTE *v38; // r14
  __int64 v39; // rcx
  _QWORD *NextChildScb; // rbx
  volatile signed __int32 *v41; // rax
  _DWORD *v42; // r14
  _DWORD *v43; // r15
  size_t Size; // [rsp+38h] [rbp-290h]
  char v45; // [rsp+50h] [rbp-278h]
  char v46; // [rsp+51h] [rbp-277h]
  char v47; // [rsp+52h] [rbp-276h]
  char v48; // [rsp+53h] [rbp-275h]
  char v49; // [rsp+54h] [rbp-274h]
  char v50; // [rsp+55h] [rbp-273h]
  int v51; // [rsp+58h] [rbp-270h]
  __int64 v52; // [rsp+60h] [rbp-268h]
  char v53; // [rsp+68h] [rbp-260h]
  unsigned int v54; // [rsp+70h] [rbp-258h]
  volatile signed __int32 *v55; // [rsp+78h] [rbp-250h]
  BOOL j; // [rsp+88h] [rbp-240h]
  volatile signed __int32 *v57; // [rsp+90h] [rbp-238h]
  _DWORD v59[3]; // [rsp+A4h] [rbp-224h] BYREF
  _QWORD *v60; // [rsp+B0h] [rbp-218h]
  int v61; // [rsp+B8h] [rbp-210h]
  _BYTE *v62; // [rsp+C0h] [rbp-208h]
  PVOID Bcb; // [rsp+C8h] [rbp-200h] BYREF
  int *v64; // [rsp+D0h] [rbp-1F8h] BYREF
  int v65; // [rsp+D8h] [rbp-1F0h]
  __int64 v66; // [rsp+E0h] [rbp-1E8h]
  _BYTE *v67; // [rsp+E8h] [rbp-1E0h]
  __int64 v68; // [rsp+F0h] [rbp-1D8h]
  __int64 v69[14]; // [rsp+100h] [rbp-1C8h] BYREF
  __int64 v70; // [rsp+170h] [rbp-158h]
  __int64 v71; // [rsp+178h] [rbp-150h]
  __int16 v72; // [rsp+180h] [rbp-148h] BYREF
  __int64 v73; // [rsp+188h] [rbp-140h]
  int v74; // [rsp+190h] [rbp-138h] BYREF
  int *v75; // [rsp+198h] [rbp-130h]
  __int64 v76; // [rsp+1A0h] [rbp-128h]
  __int64 v77[3]; // [rsp+1B0h] [rbp-118h] BYREF
  PVOID v78; // [rsp+1C8h] [rbp-100h]
  _OWORD *v79; // [rsp+1D0h] [rbp-F8h]
  char Buffer[16]; // [rsp+1E0h] [rbp-E8h] BYREF
  int v81; // [rsp+1F0h] [rbp-D8h]
  __int64 v82; // [rsp+1F4h] [rbp-D4h]
  char v83[32]; // [rsp+240h] [rbp-88h] BYREF
  int v84; // [rsp+260h] [rbp-68h] BYREF
  __int64 v85; // [rsp+264h] [rbp-64h]
  _BYTE v86[24]; // [rsp+270h] [rbp-58h] BYREF

  v62 = a4;
  v71 = a1;
  v69[13] = a2;
  v70 = a6;
  v8 = v86;
  v67 = v86;
  v54 = 0;
  v53 = 0;
  v49 = 0;
  v45 = 0;
  v47 = 0;
  v48 = 0;
  v50 = 0;
  v46 = 0;
  memset(v86, 0, sizeof(v86));
  v52 = *(_QWORD *)(a2 + 88);
  v68 = v52;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v61 = *(_DWORD *)(a2 + 164);
  v59[1] = v61;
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
LABEL_9:
  if ( v10 <= 3 )
  {
    v11 = 0;
    v51 = 0;
    memset(v69, 0, 0x58uLL);
    v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v69);
    v13 = v69[5] != 0;
    for ( j = v69[5] != 0; ; v13 = j )
    {
      if ( !v12 )
      {
        if ( v10 == 1 )
        {
          if ( (unsigned int)(LODWORD(v69[8]) - LODWORD(v69[7])) <= 0x1000 )
            v10 = 2;
          else
            NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v13, v69);
        ++v10;
        goto LABEL_9;
      }
      v14 = v69[0];
      v66 = v69[0];
      if ( *(_DWORD *)v69[0] == 192 )
      {
        v15 = 1;
        v45 = 1;
        if ( v10 != 3 )
          goto LABEL_28;
        v64 = 0LL;
        Bcb = 0LL;
        v59[0] = 0;
        if ( *(_BYTE *)(v69[0] + 8) )
        {
          if ( *(__int64 *)(v69[0] + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 205650, 1, a2 + 8, a2);
            NtfsAttachRepairInfoPriv(a1, 256, v14, (_LIST_ENTRY *)0x3B00032352LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 205650);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205650LL);
          }
          NtfsMapAttributeValue(a1, a2, &v64, v59, &Bcb, (int **)v69);
          v16 = *v64;
          v65 = *v64;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          v64 = (int *)(v69[0] + *(unsigned __int16 *)(v69[0] + 20));
          v16 = *v64;
          v65 = *v64;
        }
        v84 = v16;
        v85 = *(_QWORD *)(a2 + 8);
        v75 = &v84;
        v74 = 12;
        v76 = 0LL;
        v78 = 0LL;
        v49 = 1;
        if ( (int)NtOfsFindRecord(a1, *(_QWORD *)(v52 + 152), (__int64)&v74, (__int64)v83, (__int64)v77, 0LL) < 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 205711, v18, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C0003238FLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 205711);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205711LL);
        }
        NtOfsDeleteRecords(a1, *(_QWORD *)(v52 + 152), v17, (int)&v74);
        v11 = v51;
        LOBYTE(v13) = j;
      }
      v15 = v45;
LABEL_28:
      if ( *(_BYTE *)(v14 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v14 + 16) && *(_QWORD *)(v14 + 40) )
        {
          if ( v10 == 1 )
          {
            if ( *(_DWORD *)v14 != 80 && *(_DWORD *)v14 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, v69, 1, v13);
              v51 = v11 + 1;
              if ( (unsigned int)(v11 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v51 = 0;
              }
              v14 = v69[0];
              v66 = v69[0];
            }
          }
          else if ( v10 == 3 && (*(_DWORD *)v14 == 80 || *(_DWORD *)v14 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, v69, 0, v13);
            v14 = v69[0];
            v66 = v69[0];
          }
        }
      }
      else if ( *(_DWORD *)v14 == 16 && v10 == 3 )
      {
        if ( !*v62 )
          goto LABEL_48;
        if ( !*(_QWORD *)(a2 + 200) && !v15 && !v47 )
          goto LABEL_57;
        if ( !*v62 )
        {
LABEL_48:
          NtfsAcquireExclusiveScbEx(a1, a3, 0);
          *v62 = 1;
        }
        if ( v47 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v52 + 160), 0);
          v50 = 1;
        }
        if ( v45 && !v48 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v52 + 152), 0);
          v48 = 1;
        }
        if ( *(_DWORD *)(v14 + 16) >= 0x48u && *(_QWORD *)(a2 + 200) )
        {
          v69[12] = -*(_QWORD *)(*(unsigned __int16 *)(v14 + 20) + v14 + 56);
          NtfsUpdateFileQuota(a1, a2, 0);
        }
      }
LABEL_57:
      if ( *(_DWORD *)v14 == 64 )
      {
        if ( v10 == 1 )
        {
          v47 = 1;
        }
        else if ( v10 == 3 )
        {
          v19 = v70;
          if ( v70 )
          {
            *(_BYTE *)(v70 + 72) = 1;
            v79 = (_OWORD *)(v14 + *(unsigned __int16 *)(v14 + 20));
            *(_OWORD *)(v19 + 8) = *v79;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      if ( v10 == 2 )
      {
        if ( *(_DWORD *)v14 == 128 )
        {
          v20 = *(_BYTE *)(v14 + 9);
          if ( v20 )
          {
            v73 = v14 + *(unsigned __int16 *)(v14 + 10);
            v72 = 2 * v20;
            Scb = NtfsCreateScb(a1, a2, 128, (unsigned int)&v72, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (int **)v69);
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
        if ( *(_DWORD *)v14 == 48 )
        {
          v22 = (unsigned __int8 *)(v14 + *(unsigned __int16 *)(v14 + 20));
          if ( a5 )
          {
            if ( (v22[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v22 + 66, 2LL * v22[64]);
                *(_WORD *)a5 = 2 * v22[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v22[64] )
              {
                v23 = *(void **)(a5 + 24);
                if ( v23 != (void *)(a5 + 56) )
                {
                  ExFreePoolWithTag(v23, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  *(_WORD *)(a5 + 18) = 52;
                }
                *(_QWORD *)(a5 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v22[64], 0x4146744Eu);
                *(_WORD *)(a5 + 18) = 2 * v22[64];
              }
              memmove(*(void **)(a5 + 24), v22 + 66, 2LL * v22[64]);
              *(_WORD *)(a5 + 16) = 2 * v22[64];
            }
          }
          NtfsDeleteIndexEntry(a1, a3, (int)v22, a2 + 8, 0, 0LL);
        }
        if ( v69[5] )
          v24 = *(_DWORD *)(v69[4] + 16);
        else
          v24 = *(_DWORD *)(a2 + 8);
        v25 = v8;
        v60 = v8;
        while ( v25 )
        {
          for ( k = 0; k < 4; ++k )
          {
            if ( *((_DWORD *)v25 + k + 2) == v24 )
            {
              v24 = 0;
              break;
            }
          }
          v25 = (_QWORD *)*v25;
          v60 = v25;
        }
        if ( v24 )
        {
          v27 = v54;
          if ( v54 > 3 )
          {
            v28 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v60 = v28;
            v28[1] = 0LL;
            v28[2] = 0LL;
            *v28 = v8;
            v8 = v28;
            v67 = v28;
            v27 = 0;
          }
          *((_DWORD *)v8 + v27 + 2) = v24;
          v54 = v27 + 1;
        }
      }
      else if ( *(_DWORD *)v14 == 16 )
      {
        if ( !v69[5] )
          goto LABEL_104;
        v29 = v53;
        if ( *(_BYTE *)(v69[6] + 8) )
          v29 = 1;
        v53 = v29;
      }
      if ( !v69[5] )
      {
LABEL_104:
        v12 = NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v69);
        goto LABEL_106;
      }
      LODWORD(Size) = 0;
      v12 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v69);
LABEL_106:
      v11 = v51;
    }
  }
  if ( v53 )
  {
    memset(v69, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v69);
    NtfsDeleteAllocationFromRecord(a1, a2, v69, 0, 0);
    NtfsCleanupAttributeContext(v30, v69);
  }
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) != a3 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x80000200, 0, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    for ( m = 0; m < 4; ++m )
    {
      v32 = *((_DWORD *)v8 + m + 2);
      if ( v32 )
        NtfsDeallocateMftRecord(a1, v52, v32);
    }
    v33 = (_QWORD *)*v8;
    v60 = (_QWORD *)*v8;
    if ( v8 != (_QWORD *)v86 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v33;
    v67 = v33;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v45 )
  {
    v34 = *(_QWORD *)(a2 + 296);
    if ( v34 )
    {
      if ( (*(_DWORD *)(v34 + 4) & 1) != 0 )
      {
        v35 = *(_QWORD *)(a2 + 8);
        v81 = v61;
        v82 = v35;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v52 + 5928), Buffer);
      }
    }
  }
  if ( a3 )
    NtfsUpdateFcb(*(_QWORD *)(a3 + 168), -1610612720);
  v36 = 0LL;
  while ( 1 )
  {
    NextParentLcb = NtfsGetNextParentLcb(a2, v36);
    v36 = NextParentLcb;
    if ( !NextParentLcb )
      break;
    if ( *(_QWORD *)(NextParentLcb + 24) == a3 )
    {
      v38 = v62;
      if ( !*v62 )
      {
        NtfsAcquireExclusiveScbEx(a1, a3, 0);
        *v38 = 1;
      }
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v36 + 24) + 104LL);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v36 + 24) + 144LL), 1u);
      NtfsRemovePrefixSafe(v36);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v36 + 24) + 144LL), 1u);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v36 + 24) + 104LL);
      if ( (*(_DWORD *)(v36 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(v36 + 40) + 88LL) + 4976LL, *(unsigned int *)(v36 + 200), v36);
        *(_DWORD *)(v36 + 200) = 0;
        *(_DWORD *)(v36 + 4) &= ~0x20u;
      }
      *(_DWORD *)(v36 + 4) |= 2u;
      *(_DWORD *)(v36 + 196) = 0;
      *(_DWORD *)(v36 + 172) = 0;
    }
  }
  *(_DWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1);
  v55 = (volatile signed __int32 *)NextChildScb;
  while ( NextChildScb )
  {
    v41 = (volatile signed __int32 *)NtfsGetNextChildScb(a2, (__int64)NextChildScb, 1);
    v57 = v41;
    if ( v41 )
    {
      _InterlockedAdd(v41 + 49, 1u);
      v46 = 1;
      NextChildScb = v55;
    }
    v42 = NextChildScb + 62;
    *((_DWORD *)NextChildScb + 124) &= 0xFFFFE1FF;
    v43 = NextChildScb + 30;
    if ( *((_DWORD *)NextChildScb + 60) == 128 && NextChildScb[71] )
      NtfsDeleteReservedBitmap(NextChildScb);
    if ( (*v42 & 0x40) == 0 )
    {
      NextChildScb[56] = 0LL;
      NextChildScb[3] = 0LL;
      if ( (NextChildScb[23] & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 206343);
        NextChildScb = v55;
      }
      NextChildScb[5] = 0LL;
      NextChildScb[4] = 0LL;
      *v43 = 0;
      *v42 |= 0x40u;
    }
    if ( *(_QWORD *)(NextChildScb[34] + 16LL) )
      NtfsPurgeCacheSection(v39, (__int64)NextChildScb, 0LL, 0, 0);
    if ( v46 )
    {
      _InterlockedDecrement(v57 + 49);
      v46 = 0;
    }
    NextChildScb = v57;
    v55 = v57;
  }
  NtfsCleanupAttributeContext(v39, v69);
  *(_DWORD *)(a1 + 8) &= ~0x400u;
  if ( v48 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v52 + 152) + 168LL));
  if ( v49 && v78 )
    CcUnpinData(v78);
  if ( v50 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v52 + 160) + 168LL));
}
