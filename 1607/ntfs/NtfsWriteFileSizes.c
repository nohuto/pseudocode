/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00ECD90
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C0010F60 (NtfsPostWriteProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0024F2C (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsZeroDaxRange @ 0x1C0035A5C (NtfsZeroDaxRange.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C0046370 (TxfFlushStreamForOpenProcessing.c)
 *     TxfExtendTopsStream @ 0x1C004B4A8 (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsReplaceAttribute @ 0x1C009E988 (NtfsReplaceAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00A7040 (NtfsDeleteAllocationInternal.c)
 *     NtfsSetBasicInfo @ 0x1C00A9718 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     TxfOpenFileProcessing @ 0x1C00C03D0 (TxfOpenFileProcessing.c)
 *     NtfsCommonClose @ 0x1C00D0B50 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsOpenNewAttr @ 0x1C00E1224 (NtfsOpenNewAttr.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01020C8 (NtfsSetValidDataLengthInfo.c)
 *     NtfsFlushAndPurgeScb @ 0x1C01023B0 (NtfsFlushAndPurgeScb.c)
 *     NtfsExtendDataStream @ 0x1C010EEA0 (NtfsExtendDataStream.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C010FD90 (InsertWithBufferSplit.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsMountVolume @ 0x1C01231D4 (NtfsMountVolume.c)
 *     TxfMakeRmLive @ 0x1C012BE6C (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0178A50 (NtfsRenameAttributePriv.c)
 *     NtfsExtendBitmap @ 0x1C017B978 (NtfsExtendBitmap.c)
 *     NtfsSetCorruptLogVdl @ 0x1C0181A9C (NtfsSetCorruptLogVdl.c)
 *     NtfsFlushFcb @ 0x1C0190F54 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C0191F0C (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C0199388 (NtfsOffloadUpdateScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01D0C0C (TxfPrepareToMoveAttribute.c)
 *     TxfActOnFile @ 0x1C01DF668 (TxfActOnFile.c)
 *     TxfTransSetAttrSizes @ 0x1C01F7960 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  _QWORD *v7; // rsi
  char v10; // r12
  char v11; // r14
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // rdi
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // esi
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  LARGE_INTEGER v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rdi
  __int64 v28; // rdi
  __int64 v29; // rdx
  char v30; // cl
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rbx
  char v34; // bl
  unsigned __int16 v35; // ax
  __int64 i; // rdx
  __int64 j; // r10
  size_t v39; // [rsp+40h] [rbp-148h]
  LARGE_INTEGER FileOffset; // [rsp+80h] [rbp-108h] BYREF
  __int64 v41; // [rsp+88h] [rbp-100h]
  __int64 v42; // [rsp+90h] [rbp-F8h]
  __int64 Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v44; // [rsp+108h] [rbp-80h] BYREF
  __int128 v45; // [rsp+118h] [rbp-70h]
  __int128 v46; // [rsp+128h] [rbp-60h] BYREF
  __int128 v47; // [rsp+138h] [rbp-50h]

  v7 = a3;
  v10 = 0;
  v11 = 0;
  v12 = *(_QWORD *)(a2 + 176);
  if ( (*(_DWORD *)(v12 + 4) & 2) != 0
    && a2 != *(_QWORD *)(v12 + 48)
    && a2 != *(_QWORD *)(v12 + 72)
    && a2 != *(_QWORD *)(v12 + 200) )
  {
    return 0;
  }
  if ( !a3 )
    v7 = (_QWORD *)(a2 + 24);
  memset(Bcb, 0, 0x58uLL);
  LODWORD(v39) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (const UNICODE_STRING *)(a2 + 248),
          0LL,
          0,
          0LL,
          v39,
          (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 198730, v13, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA90003084ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 198730LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 198730LL);
  }
  v42 = Bcb[1];
  Bcb[12] = Bcb[1];
  v14 = Bcb[0];
  v41 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8) )
    goto LABEL_41;
  *(_QWORD *)&v46 = *(_QWORD *)(Bcb[0] + 40);
  *((_QWORD *)&v47 + 1) = v46;
  v15 = *(_QWORD *)(Bcb[0] + 56);
  *((_QWORD *)&v46 + 1) = v15;
  v16 = *(_QWORD *)(Bcb[0] + 48);
  *(_QWORD *)&v47 = v16;
  if ( (*(_WORD *)(Bcb[0] + 12) & 0x80FF) != 0 )
  {
    v10 = 1;
    *((_QWORD *)&v47 + 1) = *(_QWORD *)(Bcb[0] + 64);
  }
  v44 = v46;
  v45 = v47;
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
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v16 = v47;
      v15 = *((_QWORD *)&v46 + 1);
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
    *((_QWORD *)&v44 + 1) = v19;
    v11 = 1;
LABEL_16:
    if ( v7[1] != v16 )
    {
      *(_QWORD *)&v45 = v7[1];
      v11 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( *v7 != *(_QWORD *)(v14 + 40) )
    {
      *(_QWORD *)&v44 = *v7;
      v11 = 1;
    }
  }
LABEL_22:
  if ( v10 )
  {
    v20 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v47 + 1) )
    {
      *((_QWORD *)&v45 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_25;
    }
  }
  else
  {
    v20 = 24;
  }
  if ( v11 )
  {
LABEL_25:
    if ( Bcb[6] )
    {
      v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v23 = *(unsigned int *)(Bcb[4] + 16);
    }
    else
    {
      v21 = *(_QWORD *)(a2 + 168);
      v22 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 484LL);
      v23 = *(unsigned int *)(v21 + 8);
    }
    v24.QuadPart = v23 << v22;
    v25 = *(_QWORD *)(a2 + 168);
    v26 = *(unsigned int *)(*(_QWORD *)(v25 + 88) + 352LL);
    FileOffset = v24;
    v27 = *(_QWORD *)(*(_QWORD *)(v25 + 88) + 48LL);
    if ( v24.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 328948, v15, *(_QWORD *)(v27 + 168) + 8LL, *(_QWORD *)(v27 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000504F4LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 328948LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 168) + 8, *(_QWORD *)(v27 + 168), 328948LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 264), &FileOffset, v26, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 328962LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328962LL);
    }
    v28 = Bcb[0];
    v41 = Bcb[0];
    if ( *((__int64 *)&v44 + 1) > (__int64)v45 )
      *((_QWORD *)&v44 + 1) = v45;
    if ( a5 )
    {
      if ( Bcb[6] )
      {
        v30 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v31 = *(unsigned int *)(Bcb[4] + 16);
      }
      else
      {
        v29 = *(_QWORD *)(a2 + 168);
        v30 = *(_BYTE *)(*(_QWORD *)(v29 + 88) + 484LL);
        v31 = *(unsigned int *)(v29 + 8);
      }
      v32 = *(_QWORD *)(a2 + 176);
      v33 = v42;
      *(_QWORD *)(v33 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(v32 + 48),
                               Bcb[2],
                               11,
                               (__int64)&v44,
                               v20,
                               11,
                               (__int64)&v46,
                               v20,
                               v31 << v30,
                               LOWORD(Bcb[0]) - (unsigned __int16)v42,
                               0,
                               *(_DWORD *)(v32 + 352));
      v34 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      v34 = 0;
    }
    *(_QWORD *)(v28 + 40) = v44;
    *(_QWORD *)(v28 + 48) = v45;
    *(_QWORD *)(v28 + 56) = *((_QWORD *)&v44 + 1);
    if ( v10 )
    {
      v35 = *(_WORD *)(v28 + 10);
      if ( v35 >= 0x48u || !v35 && *(_WORD *)(v28 + 32) >= 0x48u )
        *(_QWORD *)(v28 + 64) = *((_QWORD *)&v45 + 1);
    }
    goto LABEL_72;
  }
LABEL_41:
  v34 = 0;
LABEL_72:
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
  return v34;
}
