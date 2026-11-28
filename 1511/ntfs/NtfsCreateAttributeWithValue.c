/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00B3CF0
 * Callers:
 *     NtfsInitializeUpcaseInfo @ 0x1C002153C (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C00225F0 (NtfsInitializeRepairLog.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042834 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsCreateAttribute @ 0x1C009DB18 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00F0E64 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsCreateIndex @ 0x1C00F6394 (NtfsCreateIndex.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     NtfsAddDosOnlyName @ 0x1C0101B44 (NtfsAddDosOnlyName.c)
 *     CreateAttributeList @ 0x1C0105EE0 (CreateAttributeList.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtOfsCreateAttributeEx @ 0x1C0114778 (NtOfsCreateAttributeEx.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C014867C (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C0148C60 (NtfsUpdateAttributeTable.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0180758 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C0195A3C (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C01BD414 (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01C9080 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01D8CD4 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B74B8 (NtfsRestartInsertAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00D2D80 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00D2F30 (NtfsFindInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x1C01250B0 (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C0184830 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        int a3,
        UNICODE_STRING *a4,
        char *Source1,
        size_t a6,
        __int16 a7,
        __int64 a8,
        char a9,
        __int64 *a10)
{
  unsigned int v11; // ebx
  char *v14; // r9
  int v15; // r8d
  __int64 v16; // r13
  __int64 v17; // rcx
  int v18; // edx
  unsigned int v19; // r12d
  int v20; // r9d
  void *v21; // rcx
  int v22; // r9d
  unsigned __int64 v23; // rbx
  unsigned int v24; // r8d
  unsigned int v25; // r12d
  char v26; // al
  __int64 result; // rax
  int v28; // r9d
  unsigned __int64 v29; // rax
  int Length; // eax
  size_t Size; // [rsp+28h] [rbp-110h]
  int v32; // [rsp+70h] [rbp-C8h]
  unsigned int v34; // [rsp+88h] [rbp-B0h]
  int v35; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+A4h] [rbp-94h]
  __int64 v37; // [rsp+A8h] [rbp-90h]
  __int64 v38; // [rsp+B0h] [rbp-88h]
  __int16 v39; // [rsp+170h] [rbp+38h]

  v11 = a3;
  v14 = Source1;
  v15 = 0;
  v32 = 0;
  v16 = *(_QWORD *)(a2 + 88);
  v39 = *(_WORD *)(v16 + 784) & a7;
  if ( a4 )
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0LL;
  v18 = a6;
  v19 = v17 + ((a6 + 7) & 0xFFFFFFF8) + 24;
  v34 = v19;
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v17, a10);
      memset(a10, 0, 0x58uLL);
      v18 = a6;
      v15 = v32;
      v14 = Source1;
    }
    v32 = v15 + 1;
    if ( a8 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, v14, v18, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199569, v28, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030B91LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199569);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199569LL);
      }
    }
    else
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(a1, a2, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199514, v20, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030B5ALL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199514);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199514LL);
      }
      if ( v19 > *(_DWORD *)(a10[1] + 28) - *(_DWORD *)(a10[1] + 24)
        && v19 >= *(_DWORD *)(v16 + 328)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v16 + 4656) + 140) & 0x40) == 0 )
      {
        LODWORD(Size) = a6;
        return NtfsCreateNonresidentWithValue(a1, a2, v11, a4, Source1, Size, v39, 0LL, a9, 0, a10);
      }
    }
    v21 = (void *)a10[2];
    if ( v21 )
    {
      CcUnpinData(v21);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, a10[10], (__int64)(a10 + 2), (__int64)(a10 + 1), (__int64)a10);
    NtfsFindInFileRecord(a1, a2, *a10, (int)a10, a3, a4, 0, Source1, a6);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v16 + 48),
      (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v16 + 476),
      *(unsigned int *)(v16 + 344),
      a10 + 2);
    v23 = a10[1];
    v24 = v19;
    if ( a10[5] )
    {
      v29 = a10[6];
      if ( v23 <= v29 && *a10 >= v29 )
      {
        if ( *(_BYTE *)(v29 + 8) )
        {
          v24 = v19 + 16;
        }
        else
        {
          if ( a4 )
            Length = a4->Length;
          else
            Length = 2;
          v24 = v19 + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    if ( *(_DWORD *)(v23 + 28) - *(_DWORD *)(v23 + 24) >= v24 )
      break;
    MakeRoomForAttribute(a1, a2);
    v11 = a3;
    v18 = a6;
    v15 = v32;
    v14 = Source1;
  }
  v25 = *(_DWORD *)a10 - v23;
  if ( v25 >= *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199670, v22, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030BF6LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 199670);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199670LL);
  }
  v38 = 0LL;
  v35 = a3;
  v36 = v34;
  v37 = 0LL;
  if ( a4 )
  {
    BYTE1(v37) = a4->Length >> 1;
    WORD1(v37) = 24;
  }
  WORD2(v37) = v39;
  HIWORD(v37) = *(_WORD *)(v23 + 40);
  if ( HIWORD(v37) > 0xF000u )
    HIWORD(v37) = NtfsScanForFreeInstance(a1, a2, v23);
  LODWORD(v38) = a6;
  WORD2(v38) = ((2 * BYTE1(v37) + 7) & 0xFFF8) + 24;
  v26 = BYTE6(v38);
  if ( a8 )
    v26 = 1;
  BYTE6(v38) = v26;
  result = NtfsRestartInsertAttribute(v23, v25, &v35, a4, Source1, a6);
  if ( a9 )
  {
    result = NtfsWriteLog(
               a1,
               *(_QWORD *)(v16 + 48),
               a10[2],
               5,
               v23 + v25,
               v36,
               6,
               0LL,
               0,
               (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v16 + 476),
               v25,
               0,
               *(_DWORD *)(v16 + 344));
    *(_QWORD *)(v23 + 8) = result;
  }
  if ( a10[5] )
    return NtfsAddToAttributeList(a1, a2);
  return result;
}
