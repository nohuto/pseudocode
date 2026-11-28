/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00BE1B0
 * Callers:
 *     NtfsPostWriteProcessing @ 0x1C0018228 (NtfsPostWriteProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C00270E8 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00298AC (TxfFlushStreamForOpenProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C003953C (NtfsZeroDaxRange.c)
 *     TxfExtendTopsStream @ 0x1C004CC18 (TxfExtendTopsStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsOpenNewAttr @ 0x1C00A3AE0 (NtfsOpenNewAttr.c)
 *     NtfsReplaceAttribute @ 0x1C00A5E14 (NtfsReplaceAttribute.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00A6FE4 (InsertWithBufferSplit.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00A8F40 (NtfsFlushAndPurgeScb.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCommonClose @ 0x1C00C43A0 (NtfsCommonClose.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00E20A8 (NtfsDeleteAllocationInternal.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     TxfOpenFileProcessing @ 0x1C00F78D0 (TxfOpenFileProcessing.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00FC518 (NtfsSetBasicInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C01045B0 (NtfsTrimUsnJournal.c)
 *     NtfsExtendBitmap @ 0x1C0116DB8 (NtfsExtendBitmap.c)
 *     NtfsExtendDataStream @ 0x1C0117030 (NtfsExtendDataStream.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C011B474 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfMakeRmLive @ 0x1C0143D38 (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfActOnFile @ 0x1C014CEC4 (TxfActOnFile.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C0197B20 (NtfsRenameAttributePriv.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01A1434 (NtfsSetCorruptLogVdl.c)
 *     NtfsFlushFcb @ 0x1C01AFCE8 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01B0B6C (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C01B8020 (NtfsOffloadUpdateScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01E8228 (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C02062C0 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  _QWORD *v7; // rsi
  char v10; // r12
  char v11; // r14
  __int64 v12; // rcx
  int v13; // r9d
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rax
  int v21; // r15d
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // r8
  LARGE_INTEGER v25; // r8
  __int64 v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rdi
  __int64 v29; // rdi
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // r8
  char v33; // bl
  unsigned __int16 v34; // ax
  __int64 i; // rdx
  __int64 j; // r10
  size_t v38; // [rsp+40h] [rbp-148h]
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v41; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v43; // [rsp+108h] [rbp-80h] BYREF
  __int128 v44; // [rsp+118h] [rbp-70h]
  __int128 v45; // [rsp+128h] [rbp-60h] BYREF
  __int128 v46; // [rsp+138h] [rbp-50h]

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
  LODWORD(v38) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          v38,
          (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 198822, v13, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000308A6LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 198822LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 198822LL);
  }
  v14 = Bcb[1];
  Bcb[12] = Bcb[1];
  v15 = Bcb[0];
  v41 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_40;
  *(_QWORD *)&v45 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v46 + 1) = v45;
  v16 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v45 + 1) = v16;
  v17 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v46 = v17;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v10 = 1;
    *((_QWORD *)&v46 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v43 = v45;
  v44 = v46;
  v18 = *(_QWORD *)(a2 + 480);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 == a1 || v19 == *(_QWORD *)(a1 + 104) )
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
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144, v17);
      v17 = v46;
      v16 = *((_QWORD *)&v45 + 1);
    }
    if ( a4 )
    {
      v20 = v7[2];
      if ( v20 <= v16 )
        goto LABEL_16;
    }
    else
    {
      v20 = v7[2];
      if ( v20 >= v16 )
      {
LABEL_16:
        if ( v7[1] != v17 )
        {
          *(_QWORD *)&v44 = v7[1];
          v11 = 1;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
          FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
        if ( *v7 != *(_QWORD *)(v15 + 40) )
        {
          *(_QWORD *)&v43 = *v7;
          v11 = 1;
        }
        goto LABEL_22;
      }
    }
    *((_QWORD *)&v43 + 1) = v20;
    v11 = 1;
    goto LABEL_16;
  }
LABEL_22:
  if ( v10 )
  {
    v21 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v46 + 1) )
    {
      *((_QWORD *)&v44 + 1) = *(_QWORD *)(a2 + 456);
      goto LABEL_25;
    }
  }
  else
  {
    v21 = 24;
  }
  if ( v11 )
  {
LABEL_25:
    if ( Bcb[6] )
    {
      v23 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
      v24 = *(unsigned int *)(Bcb[4] + 16LL);
    }
    else
    {
      v22 = *(_QWORD *)(a2 + 168);
      v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
      v24 = *(unsigned int *)(v22 + 8);
    }
    v25.QuadPart = v24 << v23;
    v26 = *(_QWORD *)(a2 + 168);
    v27 = *(unsigned int *)(*(_QWORD *)(v26 + 88) + 352LL);
    FileOffset = v25;
    v28 = *(_QWORD *)(*(_QWORD *)(v26 + 88) + 48LL);
    if ( v25.QuadPart + v27 > *(_QWORD *)(v28 + 24) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 328951, v16, *(_QWORD *)(v28 + 168) + 8LL, *(_QWORD *)(v28 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000504F7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 328951LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v28 + 168) + 8, *(_QWORD *)(v28 + 168), 328951LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v28 + 264), &FileOffset, v27, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 328965LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 328965LL);
    }
    v29 = Bcb[0];
    v41 = Bcb[0];
    if ( *((__int64 *)&v43 + 1) > (__int64)v44 )
      *((_QWORD *)&v43 + 1) = v44;
    if ( a5 )
    {
      if ( Bcb[6] )
      {
        v31 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 484LL);
        v32 = *(unsigned int *)(Bcb[4] + 16LL);
      }
      else
      {
        v30 = *(_QWORD *)(a2 + 168);
        v31 = *(_BYTE *)(*(_QWORD *)(v30 + 88) + 484LL);
        v32 = *(unsigned int *)(v30 + 8);
      }
      *(_QWORD *)(v14 + 8) = NtfsWriteLog(
                               a1,
                               *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
                               Bcb[2],
                               11,
                               (__int64)&v43,
                               v21,
                               11,
                               (__int64)&v45,
                               v21,
                               v32 << v31,
                               LOWORD(Bcb[0]) - (unsigned __int16)v14,
                               0,
                               *(_DWORD *)(*(_QWORD *)(a2 + 176) + 352LL));
      v33 = 1;
    }
    else
    {
      CcSetDirtyPinnedData((PVOID)Bcb[2], 0LL);
      v33 = 0;
    }
    *(_QWORD *)(v29 + 40) = v43;
    *(_QWORD *)(v29 + 48) = v44;
    *(_QWORD *)(v29 + 56) = *((_QWORD *)&v43 + 1);
    if ( v10 )
    {
      v34 = *(_WORD *)(v29 + 10);
      if ( v34 >= 0x48u || !v34 && *(_WORD *)(v29 + 32) >= 0x48u )
        *(_QWORD *)(v29 + 64) = *((_QWORD *)&v44 + 1);
    }
    goto LABEL_71;
  }
LABEL_40:
  v33 = 0;
LABEL_71:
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
  return v33;
}
