/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00E09B8
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0023960 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C002632C (NtfsInitializeUpcaseInfo.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0042824 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00DEAAC (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 *     NtfsAddDosOnlyName @ 0x1C010CFA8 (NtfsAddDosOnlyName.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 *     CreateAttributeList @ 0x1C0116470 (CreateAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0133234 (NtOfsCreateAttributeEx.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     NtfsSetShortNameInfo @ 0x1C018F150 (NtfsSetShortNameInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C01A3F18 (NtfsUpdateAttributeTable.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B4638 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C01BBA9C (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01CA2F0 (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 *     TxfDoSetShortNameWork @ 0x1C01E8278 (TxfDoSetShortNameWork.c)
 *     NtfsSetFsLabelInfo @ 0x1C0202B98 (NtfsSetFsLabelInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     MakeRoomForAttribute @ 0x1C009CBDC (MakeRoomForAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00A04D0 (NtfsRestartRemoveAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BA330 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BA4C0 (NtfsFindInFileRecord.c)
 *     NtfsRestartInsertAttribute @ 0x1C00E1098 (NtfsRestartInsertAttribute.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01794FC (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        UNICODE_STRING *ConstantNameB,
        char *Src,
        SIZE_T a6,
        __int16 a7,
        __int64 a8,
        char a9,
        PVOID *a10)
{
  char *Source1; // r9
  __int64 v15; // r13
  int v16; // r8d
  __int64 v17; // rcx
  int v18; // edx
  unsigned int v19; // ebx
  _DWORD *v20; // r8
  int v21; // r9d
  int v22; // r9d
  PVOID v23; // rcx
  int v24; // r9d
  _DWORD *v25; // rbx
  __int64 v26; // r8
  _BYTE *v27; // rax
  int v28; // eax
  __int64 result; // rax
  unsigned int v30; // r15d
  char v31; // al
  SIZE_T Length; // [rsp+28h] [rbp-110h]
  size_t v33; // [rsp+40h] [rbp-F8h]
  unsigned int v34; // [rsp+70h] [rbp-C8h]
  int v35; // [rsp+74h] [rbp-C4h]
  unsigned int v37; // [rsp+A0h] [rbp-98h] BYREF
  unsigned int v38; // [rsp+A4h] [rbp-94h]
  __int64 v39; // [rsp+A8h] [rbp-90h]
  __int64 v40; // [rsp+B0h] [rbp-88h]
  __int16 v41; // [rsp+170h] [rbp+38h]

  Source1 = Src;
  v15 = *(_QWORD *)(a2 + 88);
  v16 = 0;
  v35 = 0;
  v41 = *(_WORD *)(v15 + 792) & a7;
  if ( ConstantNameB )
    v17 = (ConstantNameB->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0LL;
  v18 = a6;
  v19 = v17 + ((a6 + 7) & 0xFFFFFFF8) + 24;
  v34 = v19;
  while ( 1 )
  {
    if ( v16 )
    {
      NtfsCleanupAttributeContext(v17, a10);
      memset(a10, 0, 0x58uLL);
      v18 = a6;
      v16 = v35;
      Source1 = Src;
    }
    v35 = v16 + 1;
    v20 = (_DWORD *)(a2 + 8);
    if ( a8 )
    {
      LODWORD(v33) = v18;
      if ( NtfsLookupInFileRecord(a1, a2, v20, a3, 0LL, 0LL, 0, Source1, v33, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199679, v22, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030BFFLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199679LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199679LL);
      }
    }
    else
    {
      LODWORD(v33) = 0;
      if ( NtfsLookupInFileRecord(a1, a2, v20, a3, ConstantNameB, 0LL, 0, 0LL, v33, (__int64)a10) )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 199610, v21, a2 + 8, a2);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030BBALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199610LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199610LL);
      }
      if ( (v19 > *((_DWORD *)a10[1] + 7) - *((_DWORD *)a10[1] + 6) && v19 >= *(_DWORD *)(v15 + 336)
         || (*(_DWORD *)(v15 + 24) & 0x40000) != 0 && a3 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((a3 >> 4) - 1) + *(_QWORD *)(v15 + 4664) + 140) & 0x40) == 0
        || a2 == *(_QWORD *)(*(_QWORD *)(v15 + 48) + 168LL) && a3 == 32 )
      {
        LODWORD(Length) = a6;
        return NtfsCreateNonresidentWithValue(a1, a2, a3, (__int128 *)ConstantNameB, Src, Length, v41, 0LL, a9, 0, a10);
      }
    }
    v23 = a10[2];
    if ( v23 )
    {
      CcUnpinData(v23);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), a10[10], a10 + 2, a10 + 1, a10);
    NtfsFindInFileRecord(a1, a2, (unsigned int *)*a10, (unsigned __int64 *)a10, a3, ConstantNameB, 0, Src, a6);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(v15 + 48),
      (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v15 + 484),
      *(unsigned int *)(v15 + 352),
      a10 + 2);
    v25 = a10[1];
    v26 = v34;
    if ( a10[5] )
    {
      v27 = a10[6];
      if ( v25 <= (_DWORD *)v27 && *a10 >= v27 )
      {
        if ( v27[8] )
        {
          v26 = v34 + 16;
        }
        else
        {
          if ( ConstantNameB )
            v28 = ConstantNameB->Length;
          else
            v28 = 2;
          v26 = v34 + ((v28 + 33) & 0xFFFFFFF8);
        }
      }
    }
    if ( v25[7] - v25[6] >= (unsigned int)v26 )
      break;
    MakeRoomForAttribute(a1, a2, v26, (__int64)a10);
    v19 = v34;
    v18 = a6;
    v16 = v35;
    Source1 = Src;
  }
  v30 = *(_DWORD *)a10 - (_DWORD)v25;
  if ( v30 >= *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 199780, v24, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030C64LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 199780LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199780LL);
  }
  v39 = 0LL;
  v40 = 0LL;
  v37 = a3;
  v38 = v34;
  if ( ConstantNameB )
  {
    BYTE1(v39) = ConstantNameB->Length >> 1;
    WORD1(v39) = 24;
  }
  WORD2(v39) = v41;
  HIWORD(v39) = *((_WORD *)v25 + 20);
  if ( HIWORD(v39) > 0xF000u )
    HIWORD(v39) = NtfsScanForFreeInstance(a1, a2, v25);
  LODWORD(v40) = a6;
  WORD2(v40) = ((2 * BYTE1(v39) + 7) & 0xFFF8) + 24;
  v31 = BYTE6(v40);
  if ( a8 )
    v31 = 1;
  BYTE6(v40) = v31;
  result = NtfsRestartInsertAttribute(v25, v30, &v37, ConstantNameB, Src, a6);
  if ( a9 )
  {
    result = NtfsWriteLog(
               a1,
               *(_QWORD *)(v15 + 48),
               (unsigned int)a10[2],
               5,
               (__int64)v25 + v30,
               v38,
               6,
               0LL,
               0,
               (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v15 + 484),
               v30,
               0,
               *(_DWORD *)(v15 + 352));
    *((_QWORD *)v25 + 1) = result;
  }
  if ( a10[5] )
    return NtfsAddToAttributeList(a1, a2);
  return result;
}
