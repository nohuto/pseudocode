/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00AA9D0
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C000A670 (NtfsPostWriteProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00231E0 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0028214 (TxfFlushStreamForOpenProcessing.c)
 *     TxfExtendTopsStream @ 0x1C004930C (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsReplaceAttribute @ 0x1C0099FAC (NtfsReplaceAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAllocationInternal @ 0x1C009CDC0 (NtfsDeleteAllocationInternal.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsSetBasicInfo @ 0x1C00A8404 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsCommonClose @ 0x1C00C47A0 (NtfsCommonClose.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 *     NtfsExtendDataStream @ 0x1C00F995C (NtfsExtendDataStream.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C00F9BE0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00FC0B4 (NtfsFlushAndPurgeScb.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     TxfMakeRmLive @ 0x1C0127840 (TxfMakeRmLive.c)
 *     TxfActOnFile @ 0x1C01346A4 (TxfActOnFile.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0144C80 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C014884C (NtfsExtendBitmap.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0183DEC (NtfsRenameAttributePriv.c)
 *     NtfsFlushFcb @ 0x1C0197498 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0198238 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C019EBF0 (NtfsOffloadUpdateScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01CABF0 (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C01E55E0 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  _QWORD *v7; // rdi
  int v10; // r15d
  char v11; // si
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // r14
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rdi
  __int64 v26; // rdx
  char v27; // cl
  __int64 v28; // r8
  unsigned __int16 v29; // ax
  __int64 i; // rdx
  __int64 j; // r10
  char v33; // [rsp+70h] [rbp-118h]
  char v34; // [rsp+71h] [rbp-117h]
  char v35; // [rsp+72h] [rbp-116h]
  __int64 v36; // [rsp+80h] [rbp-108h]
  __int64 v37; // [rsp+88h] [rbp-100h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  _QWORD Bcb[12]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v40; // [rsp+100h] [rbp-88h] BYREF
  __int128 v41; // [rsp+110h] [rbp-78h]
  __int128 v42; // [rsp+120h] [rbp-68h] BYREF
  __int128 v43; // [rsp+130h] [rbp-58h]

  v7 = a3;
  v10 = 24;
  v11 = 0;
  v34 = 0;
  v33 = 0;
  v35 = 0;
  v12 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v12 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v12 + 48)
    && a2 != *(_QWORD *)(v12 + 72)
    && a2 != *(_QWORD *)(v12 + 192) )
  {
    return 0;
  }
  if ( !a3 )
    v7 = (_QWORD *)(a2 + 24);
  memset(Bcb, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a2 + 168),
                           (PCUNICODE_STRING)(a2 + 248),
                           0LL,
                           0,
                           0LL,
                           0,
                           (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 198635, v13, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000307EBLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 198635);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 198635LL);
  }
  v14 = Bcb[1];
  v36 = Bcb[1];
  v37 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_70;
  *(_QWORD *)&v42 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v43 + 1) = v42;
  v15 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v42 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v43 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v11 = 1;
    v34 = 1;
    *((_QWORD *)&v43 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v40 = v42;
  v41 = v43;
  v17 = *(_QWORD *)(a2 + 480);
  if ( v17 )
  {
    v18 = *(_QWORD *)(v17 + 96);
    if ( v18 == a1 || v18 == *(_QWORD *)(a1 + 104) )
      goto LABEL_10;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0
      && a2 != *(_QWORD *)(a1 + 56)
      && a2 != *(_QWORD *)(*(_QWORD *)(a1 + 104) + 56LL) )
    {
      for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
      {
        if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
          goto LABEL_10;
      }
      for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(a1 + 104) + 8 * j + 40) == *(_QWORD *)(a2 + 168) )
          goto LABEL_10;
      }
      goto LABEL_22;
    }
LABEL_10:
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 104);
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
      v10 = 24;
      v11 = v34;
      v14 = v36;
      v16 = v43;
      v15 = *((_QWORD *)&v42 + 1);
    }
    if ( a4 )
    {
      v19 = v7[2];
      if ( v19 <= v15 )
        goto LABEL_16;
    }
    else
    {
      v19 = v7[2];
      if ( v19 >= v15 )
        goto LABEL_16;
    }
    *((_QWORD *)&v40 + 1) = v19;
    v33 = 1;
LABEL_16:
    if ( v7[1] != v16 )
    {
      *(_QWORD *)&v41 = v7[1];
      v33 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(a2 + 144));
      FsRtlReleaseHeaderMutex(a2 + 104);
      v10 = 24;
      v11 = v34;
      v14 = v36;
    }
    if ( *v7 != *(_QWORD *)(v37 + 40) )
    {
      *(_QWORD *)&v40 = *v7;
      v33 = 1;
    }
  }
LABEL_22:
  if ( v11 )
  {
    v10 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v43 + 1) )
    {
      *((_QWORD *)&v41 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_25;
    }
  }
  if ( v33 )
  {
LABEL_25:
    v20 = *(_QWORD *)(a2 + 168);
    v21 = *(_QWORD *)(v20 + 88);
    if ( Bcb[6] )
      v22 = *(unsigned int *)(Bcb[4] + 16LL);
    else
      v22 = *(unsigned int *)(v20 + 8);
    v23 = *(unsigned int *)(v21 + 344);
    FileOffset.QuadPart = v22 << *(_BYTE *)(v21 + 476);
    v24 = *(_QWORD *)(v21 + 48);
    if ( FileOffset.QuadPart + v23 > *(_QWORD *)(v24 + 24) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 328890, v15, *(_QWORD *)(v24 + 168) + 8LL, *(_QWORD *)(v24 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000504BALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 328890);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v24 + 168) + 8, *(_QWORD *)(v24 + 168), 328890LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v24 + 264), &FileOffset, v23, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 328904);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328904LL);
    }
    v25 = Bcb[0];
    if ( *((__int64 *)&v40 + 1) > (__int64)v41 )
      *((_QWORD *)&v40 + 1) = v41;
    if ( a5 )
    {
      if ( Bcb[6] )
      {
        v27 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
        v28 = *(unsigned int *)(Bcb[4] + 16LL);
      }
      else
      {
        v26 = *(_QWORD *)(a2 + 168);
        v27 = *(_BYTE *)(*(_QWORD *)(v26 + 88) + 476LL);
        v28 = *(unsigned int *)(v26 + 8);
      }
      *(_QWORD *)(v14 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)&v40,
                               v10,
                               11,
                               (__int64)&v42,
                               v10,
                               v28 << v27,
                               LOWORD(Bcb[0]) - (unsigned __int16)v14,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
      v35 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
    }
    *(_QWORD *)(v25 + 40) = v40;
    *(_QWORD *)(v25 + 48) = v41;
    *(_QWORD *)(v25 + 56) = *((_QWORD *)&v40 + 1);
    if ( v11 )
    {
      v29 = *(_WORD *)(v25 + 10);
      if ( v29 >= 0x48u || !v29 && *(_WORD *)(v25 + 32) >= 0x48u )
        *(_QWORD *)(v25 + 64) = *((_QWORD *)&v41 + 1);
    }
  }
LABEL_70:
  if ( Bcb[2] )
  {
    CcUnpinData((PVOID)Bcb[2]);
    Bcb[2] = 0LL;
  }
  if ( Bcb[5] )
  {
    CcUnpinData((PVOID)Bcb[5]);
    Bcb[5] = 0LL;
  }
  if ( Bcb[9] )
    CcUnpinData((PVOID)Bcb[9]);
  return v35;
}
