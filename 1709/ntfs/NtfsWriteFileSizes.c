/*
 * XREFs of NtfsWriteFileSizes @ 0x1C00C1D10
 * Callers:
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C000820C (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsPostWriteProcessing @ 0x1C0018400 (NtfsPostWriteProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0027250 (TxfFlushAndInvalidateExistingStructures.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002D7E4 (TxfFlushStreamForOpenProcessing.c)
 *     NtfsZeroDaxRange @ 0x1C003D344 (NtfsZeroDaxRange.c)
 *     TxfExtendTopsStream @ 0x1C00500C8 (TxfExtendTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsReplaceAttribute @ 0x1C00AD178 (NtfsReplaceAttribute.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 *     TxfOpenFileProcessing @ 0x1C00CD7B0 (TxfOpenFileProcessing.c)
 *     NtfsCommonClose @ 0x1C00D9BD0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsUpdateAllInformation @ 0x1C00E9CF4 (NtfsUpdateAllInformation.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsOpenNewAttr @ 0x1C00F0F8C (NtfsOpenNewAttr.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsDeleteAllocationInternal @ 0x1C0110F88 (NtfsDeleteAllocationInternal.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0111C88 (NtfsFlushAndPurgeScb.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfMakeRmLive @ 0x1C01245C8 (TxfMakeRmLive.c)
 *     NtfsSetBasicInfo @ 0x1C013E124 (NtfsSetBasicInfo.c)
 *     NtfsExtendDataStream @ 0x1C01405E8 (NtfsExtendDataStream.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0151A80 (NtfsSetValidDataLengthInfo.c)
 *     TxfActOnFile @ 0x1C0164EA4 (TxfActOnFile.c)
 *     NtfsSetCorruptLogVdl @ 0x1C01675F0 (NtfsSetCorruptLogVdl.c)
 *     NtfsExtendBitmap @ 0x1C0169ED0 (NtfsExtendBitmap.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1C01ACA44 (NtfsRenameAttributePriv.c)
 *     NtfsFlushFcb @ 0x1C01C3330 (NtfsFlushFcb.c)
 *     NtfsChangeVolumeSize @ 0x1C01C3E84 (NtfsChangeVolumeSize.c)
 *     NtfsOffloadUpdateScb @ 0x1C01CA280 (NtfsOffloadUpdateScb.c)
 *     NtfsWriteRawEncrypted @ 0x1C01D735C (NtfsWriteRawEncrypted.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C01F92CC (TxfPrepareToMoveAttribute.c)
 *     TxfTransSetAttrSizes @ 0x1C0214FF0 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsWriteFileSizes(__int64 a1, __int64 a2, _QWORD *a3, char a4, char a5, char a6)
{
  _QWORD *v7; // rsi
  char v10; // r12
  char v11; // r14
  __int64 v12; // rcx
  __int64 i; // r9
  __int64 v14; // r13
  __int64 v15; // rdi
  __int64 v16; // r8
  __int64 v17; // rdx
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
  __int64 v35; // r10
  LARGE_INTEGER FileOffset; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v39; // [rsp+98h] [rbp-F0h]
  _QWORD Bcb[13]; // [rsp+A0h] [rbp-E8h] BYREF
  __int128 v41; // [rsp+108h] [rbp-80h] BYREF
  __int128 v42; // [rsp+118h] [rbp-70h]
  __int128 v43; // [rsp+128h] [rbp-60h] BYREF
  __int128 v44; // [rsp+138h] [rbp-50h]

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
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a2 + 168),
          (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
          *(_DWORD *)(a2 + 240),
          (PCUNICODE_STRING)(a2 + 248),
          0LL,
          0,
          0LL,
          0,
          (__int64)Bcb)
    && (*(_DWORD *)(a2 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 198823, i, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000308A7LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 198823LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 198823LL);
  }
  v14 = Bcb[1];
  Bcb[12] = Bcb[1];
  v15 = Bcb[0];
  v39 = Bcb[0];
  if ( !*(_BYTE *)(Bcb[0] + 8LL) )
    goto LABEL_40;
  *(_QWORD *)&v43 = *(_QWORD *)(Bcb[0] + 40LL);
  *((_QWORD *)&v44 + 1) = v43;
  v16 = *(_QWORD *)(Bcb[0] + 56LL);
  *((_QWORD *)&v43 + 1) = v16;
  v17 = *(_QWORD *)(Bcb[0] + 48LL);
  *(_QWORD *)&v44 = v17;
  if ( (*(_WORD *)(Bcb[0] + 12LL) & 0x80FF) != 0 )
  {
    v10 = 1;
    *((_QWORD *)&v44 + 1) = *(_QWORD *)(Bcb[0] + 64LL);
  }
  v41 = v43;
  v42 = v44;
  v18 = *(_QWORD *)(a2 + 480);
  if ( v18 )
  {
    v19 = *(_QWORD *)(v18 + 96);
    if ( v19 == a1 || v19 == *(_QWORD *)(a1 + 104) )
      goto LABEL_10;
  }
  if ( !a6 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x4020) == 0 && a2 != *(_QWORD *)(a1 + 56) )
    {
      v35 = *(_QWORD *)(a1 + 104);
      if ( a2 != *(_QWORD *)(v35 + 56) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(a1 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_10;
        }
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          if ( *(_QWORD *)(v35 + 8 * i + 40) == *(_QWORD *)(a2 + 168) )
            goto LABEL_10;
        }
        goto LABEL_22;
      }
    }
LABEL_10:
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
    {
      FsRtlAcquireHeaderMutex(a2 + 104, a2 + 144);
      v17 = v44;
      v16 = *((_QWORD *)&v43 + 1);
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
        goto LABEL_16;
    }
    *((_QWORD *)&v41 + 1) = v20;
    v11 = 1;
LABEL_16:
    if ( v7[1] != v17 )
    {
      *(_QWORD *)&v42 = v7[1];
      v11 = 1;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 168) + 4LL) & 4) == 0 )
      FsRtlReleaseHeaderMutex(a2 + 104, a2 + 144);
    if ( *v7 != *(_QWORD *)(v15 + 40) )
    {
      *(_QWORD *)&v41 = *v7;
      v11 = 1;
    }
  }
LABEL_22:
  if ( v10 )
  {
    v21 = 32;
    if ( *(_QWORD *)(a2 + 456) != *((_QWORD *)&v44 + 1) )
    {
      *((_QWORD *)&v42 + 1) = *(_QWORD *)(a2 + 456);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328998, i, *(_QWORD *)(v28 + 168) + 8LL, *(_QWORD *)(v28 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050526LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328998LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v28 + 168) + 8, *(_QWORD *)(v28 + 168), 328998LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v28 + 264), &FileOffset, v27, *(_DWORD *)(a1 + 8) & 1, (PVOID *)&Bcb[2]) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329012LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329012LL);
    }
    v29 = Bcb[0];
    v39 = Bcb[0];
    if ( *((__int64 *)&v41 + 1) > (__int64)v42 )
      *((_QWORD *)&v41 + 1) = v42;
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
                               (__int64)&v41,
                               v21,
                               11,
                               (__int64)&v43,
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
    *(_QWORD *)(v29 + 40) = v41;
    *(_QWORD *)(v29 + 48) = v42;
    *(_QWORD *)(v29 + 56) = *((_QWORD *)&v41 + 1);
    if ( v10 )
    {
      v34 = *(_WORD *)(v29 + 10);
      if ( v34 >= 0x48u || !v34 && *(_WORD *)(v29 + 32) >= 0x48u )
        *(_QWORD *)(v29 + 64) = *((_QWORD *)&v42 + 1);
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
