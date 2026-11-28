/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00D9CBC
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023758 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0024C10 (NtfsInitializeUpcaseInfo.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0045200 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     NtfsAddNameToParent @ 0x1C00E1584 (NtfsAddNameToParent.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EDA54 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsAddDosOnlyName @ 0x1C011053C (NtfsAddDosOnlyName.c)
 *     CreateAttributeList @ 0x1C01121CC (CreateAttributeList.c)
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C011EFC8 (NtfsInitializeDeletedDirectory.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateAttributeEx @ 0x1C014B3E4 (NtOfsCreateAttributeEx.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C015C028 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C015C1B4 (NtfsUpdateAttributeTable.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0192C3C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019578C (NtfsCreateReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C01ADF28 (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01D1AEC (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C01D8C4C (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01E5A5C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C01F8DE8 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BBC70 (NtfsFindInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BBE50 (NtfsReadFileRecord.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartInsertAttribute @ 0x1C00D9B28 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00E1548 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x1C0111590 (MakeRoomForAttribute.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C019854C (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int16 __fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *ConstantNameB,
        char *Source1,
        size_t a6,
        __int16 a7,
        __int64 a8,
        char a9,
        PVOID *a10)
{
  unsigned int v11; // ebx
  char *v14; // r9
  int v15; // r15d
  __int64 v16; // r13
  __int64 v17; // rcx
  int v18; // r8d
  int v19; // r9d
  PVOID v20; // rcx
  int v21; // r9d
  unsigned __int64 v22; // rbx
  unsigned int v23; // r8d
  unsigned int v24; // r15d
  char v25; // al
  LARGE_INTEGER v26; // rax
  int v27; // r9d
  _BYTE *v28; // rax
  int Length; // eax
  size_t Size; // [rsp+28h] [rbp-110h]
  size_t v32; // [rsp+40h] [rbp-F8h]
  unsigned int v34; // [rsp+78h] [rbp-C0h]
  unsigned int v35; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v36; // [rsp+A4h] [rbp-94h]
  __int64 v37; // [rsp+A8h] [rbp-90h]
  __int64 v38; // [rsp+B0h] [rbp-88h]
  __int16 v39; // [rsp+170h] [rbp+38h]

  v11 = a3;
  v14 = Source1;
  v15 = 0;
  v16 = *(_QWORD *)(a2 + 88);
  v39 = *(_WORD *)(v16 + 840) & a7;
  if ( ConstantNameB )
    v17 = (ConstantNameB->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0LL;
  v18 = a6;
  v34 = v17 + ((a6 + 7) & 0xFFFFFFF8) + 24;
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v17, a10);
      memset(a10, 0, 0x58uLL);
      v18 = a6;
      v14 = Source1;
    }
    if ( a8 )
    {
      LODWORD(v32) = v18;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v11, 0LL, 0LL, 0, v14, v32, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199759, v27, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030C4FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199759LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199759LL);
      }
    }
    else
    {
      LODWORD(v32) = 0;
      if ( NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v11, ConstantNameB, 0LL, 0, 0LL, v32, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199701, v19, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030C15LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199701LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199701LL);
      }
      if ( (v34 > *((_DWORD *)a10[1] + 7) - *((_DWORD *)a10[1] + 6) && v34 >= *(_DWORD *)(v16 + 336)
         || (*(_DWORD *)(v16 + 24) & 0x40000) != 0 && v11 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v16 + 4712) + 140) & 0x40) == 0 )
      {
        LODWORD(Size) = a6;
        LOWORD(v26.LowPart) = NtfsCreateNonresidentWithValue(
                                a1,
                                a2,
                                v11,
                                (__int128 *)ConstantNameB,
                                Source1,
                                Size,
                                v39,
                                0LL,
                                a9,
                                0,
                                (__int64)a10);
        return v26.LowPart;
      }
    }
    v20 = a10[2];
    if ( v20 )
    {
      CcUnpinData(v20);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), a10[10], a10 + 2, a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, (unsigned int *)*a10, (unsigned __int64 *)a10, a3, ConstantNameB, 0, Source1, a6);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v16 + 48),
      (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v16 + 484),
      *(unsigned int *)(v16 + 352),
      a10 + 2);
    v22 = (unsigned __int64)a10[1];
    v23 = v34;
    if ( a10[5] )
    {
      v28 = a10[6];
      if ( v22 <= (unsigned __int64)v28 && *a10 >= v28 )
      {
        if ( v28[8] )
        {
          v23 = v34 + 16;
        }
        else
        {
          if ( ConstantNameB )
            Length = ConstantNameB->Length;
          else
            Length = 2;
          v23 = v34 + ((Length + 33) & 0xFFFFFFF8);
        }
      }
    }
    if ( *(_DWORD *)(v22 + 28) - *(_DWORD *)(v22 + 24) >= v23 )
      break;
    MakeRoomForAttribute(a1, a2);
    v11 = a3;
    v18 = a6;
    ++v15;
    v14 = Source1;
  }
  v24 = *(_DWORD *)a10 - v22;
  if ( v24 >= *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199860, v21, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030CB4LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199860LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199860LL);
  }
  v37 = 0LL;
  v38 = 0LL;
  v35 = a3;
  v36 = v34;
  if ( ConstantNameB )
  {
    BYTE1(v37) = ConstantNameB->Length >> 1;
    WORD1(v37) = 24;
  }
  WORD2(v37) = v39;
  HIWORD(v37) = *(_WORD *)(v22 + 40);
  if ( HIWORD(v37) > 0xF000u )
    HIWORD(v37) = NtfsScanForFreeInstance(a1, a2, v22);
  LODWORD(v38) = a6;
  WORD2(v38) = ((2 * BYTE1(v37) + 7) & 0xFFF8) + 24;
  v25 = BYTE6(v38);
  if ( a8 )
    v25 = 1;
  BYTE6(v38) = v25;
  LOWORD(v26.LowPart) = NtfsRestartInsertAttribute(v22, v24, (__int64)&v35, (const void **)ConstantNameB, Source1, a6);
  if ( a9 )
  {
    v26 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v16 + 48),
            a10[2],
            5,
            (__int64 *)(v22 + v24),
            v36,
            6,
            0LL,
            0,
            (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v16 + 484),
            v24,
            0,
            *(_DWORD *)(v16 + 352));
    *(LARGE_INTEGER *)(v22 + 8) = v26;
  }
  if ( a10[5] )
    LOWORD(v26.LowPart) = NtfsAddToAttributeList(a1, a2);
  return v26.LowPart;
}
