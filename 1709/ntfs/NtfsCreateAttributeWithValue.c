/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x1C00EFE70
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C001F0A8 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C00257B8 (NtfsInitializeUpcaseInfo.c)
 *     NtfsRepairRecoverOrphanFile @ 0x1C0048BD8 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsCreateIndex @ 0x1C00EA3A0 (NtfsCreateIndex.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00EEF0C (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtfsCreateReparsePointInternal @ 0x1C01184B0 (NtfsCreateReparsePointInternal.c)
 *     NtfsSetObjectIdInternal @ 0x1C01195F8 (NtfsSetObjectIdInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0122664 (NtOfsCreateAttributeEx.c)
 *     NtfsInitializeDeletedDirectory @ 0x1C0122A58 (NtfsInitializeDeletedDirectory.c)
 *     NtfsAddDosOnlyName @ 0x1C013F83C (NtfsAddDosOnlyName.c)
 *     CreateAttributeList @ 0x1C014A814 (CreateAttributeList.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsSetFsLabelInfo @ 0x1C016B754 (NtfsSetFsLabelInfo.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsSetShortNameInfo @ 0x1C01C156C (NtfsSetShortNameInfo.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairAddAttribute @ 0x1C01EAA38 (NtfsRepairAddAttribute.c)
 *     TxfCreateBackupFileInternal @ 0x1C01F738C (TxfCreateBackupFileInternal.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoSetShortNameWork @ 0x1C0207C84 (TxfDoSetShortNameWork.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     MakeRoomForAttribute @ 0x1C00A7748 (MakeRoomForAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsReadFileRecord @ 0x1C00BF710 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00BF8C0 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x1C00FAE54 (NtfsRestartRemoveAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1C01AD48C (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        void *Source1,
        int Size,
        __int16 a7,
        __int64 a8,
        char a9,
        unsigned int **a10)
{
  unsigned int v11; // ebx
  __int64 v13; // r10
  void *v14; // r8
  int v15; // edi
  __int16 v16; // r13
  unsigned int v17; // eax
  int v18; // edx
  __int64 v19; // rcx
  unsigned int v20; // r14d
  int v21; // r9d
  unsigned int *v22; // rcx
  int v23; // r9d
  __int64 v24; // r8
  __int64 v25; // rcx
  int v26; // r9d
  unsigned int *v27; // rbx
  unsigned int v28; // r8d
  DWORD v29; // r12d
  int v30; // edi
  __int16 v31; // ax
  unsigned __int16 v32; // r14
  unsigned __int16 v33; // di
  char v34; // al
  _QWORD *v35; // r13
  unsigned int v36; // eax
  __int64 v37; // rsi
  size_t v38; // r8
  char *v39; // rcx
  void *result; // rax
  __int64 v41; // rdi
  int v42; // r9d
  unsigned int *v43; // rax
  int v44; // r8d
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-140h]
  SIZE_T Length; // [rsp+40h] [rbp-128h]
  char v48; // [rsp+70h] [rbp-F8h]
  unsigned int v50; // [rsp+80h] [rbp-E8h]
  unsigned __int16 v51; // [rsp+84h] [rbp-E4h]
  __int64 v52; // [rsp+90h] [rbp-D8h]
  int v53; // [rsp+98h] [rbp-D0h]
  char v54; // [rsp+9Ch] [rbp-CCh]
  LARGE_INTEGER FileOffset; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-C0h]
  __int64 v57; // [rsp+B0h] [rbp-B8h]
  unsigned int *v58; // [rsp+B8h] [rbp-B0h]
  __int64 v59; // [rsp+C0h] [rbp-A8h]
  __int128 v60; // [rsp+D0h] [rbp-98h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-88h]

  v11 = a3;
  v57 = a2;
  v13 = a1;
  v56 = a1;
  v14 = Source1;
  v15 = 0;
  v52 = *(_QWORD *)(a2 + 88);
  v16 = *(_WORD *)(v52 + 840) & a7;
  if ( a4 )
    v17 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v17 = 0;
  v18 = Size;
  v59 = (unsigned int)(Size + 7);
  v19 = (unsigned int)v59 & 0xFFFFFFF8;
  v53 = v19;
  v20 = v17 + v19 + 24;
  v50 = v20;
  while ( 1 )
  {
    if ( v15 )
    {
      NtfsCleanupAttributeContext(v19, a10);
      memset(a10, 0, 0x58uLL);
      v18 = Size;
      v13 = a1;
      v14 = Source1;
    }
    ++v15;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v13, a2, (_DWORD *)(a2 + 8), v11, 0LL, 0LL, 0, v14, v18, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199766, v42, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030C56LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199766LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199766LL);
      }
    }
    else
    {
      if ( NtfsLookupInFileRecord(v13, a2, (_DWORD *)(a2 + 8), v11, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199708, v21, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030C1CLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199708LL);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 199708LL);
      }
      if ( (v20 > a10[1][7] - a10[1][6] && v20 >= *(_DWORD *)(v52 + 336)
         || (*(_DWORD *)(v52 + 24) & 0x40000) != 0 && v11 == 128 && (*(_DWORD *)(a2 + 4) & 0x100) == 0)
        && (*(_DWORD *)(160LL * ((v11 >> 4) - 1) + *(_QWORD *)(v52 + 4712) + 140) & 0x40) == 0 )
      {
        LOBYTE(Length) = a9;
        LODWORD(ConstantNameB) = Size;
        return (void *)NtfsCreateNonresidentWithValue(
                         a1,
                         a2,
                         v11,
                         (int)a4,
                         Source1,
                         (size_t)ConstantNameB,
                         v16,
                         0LL,
                         Length,
                         0,
                         (__int64)a10);
      }
    }
    v22 = a10[2];
    if ( v22 )
    {
      CcUnpinData(v22);
      a10[2] = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 88), a2, (int *)(a2 + 8), a10[10], (PVOID *)a10 + 2, (PVOID *)a10 + 1, a10);
    LODWORD(Length) = Size;
    NtfsFindInFileRecord(a1, a2, *a10, (unsigned __int64 *)a10, a3, a4, 0, Source1, Length, 0LL);
    v24 = *(unsigned int *)(v52 + 352);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v52 + 484);
    v25 = *(_QWORD *)(v52 + 48);
    v58 = (unsigned int *)v25;
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 328998, v23, *(_QWORD *)(v25 + 168) + 8LL, *(_QWORD *)(v25 + 168), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050526LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 328998LL);
      NtfsRaiseStatusInternal(a1, -1073741566, *((_QWORD *)v58 + 21) + 8, *((_QWORD *)v58 + 21), 328998LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 264), &FileOffset, v24, *(_DWORD *)(a1 + 8) & 1, (PVOID *)a10 + 2) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329012LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329012LL);
    }
    v27 = a10[1];
    v58 = v27;
    v28 = v20;
    if ( a10[5] )
    {
      v43 = a10[6];
      if ( v27 <= v43 && *a10 >= v43 )
      {
        if ( *((_BYTE *)v43 + 8) )
        {
          v28 = v20 + 16;
        }
        else
        {
          if ( a4 )
            v44 = a4->Length;
          else
            v44 = 2;
          v28 = v20 + ((v44 + 33) & 0xFFFFFFF8);
        }
      }
    }
    if ( v27[7] - v27[6] >= v28 )
      break;
    MakeRoomForAttribute(a1, a2, v28, (__int64)a10);
    v11 = a3;
    v18 = Size;
    v13 = a1;
    v14 = Source1;
  }
  v29 = *(_DWORD *)a10 - (_DWORD)v27;
  FileOffset.LowPart = v29;
  v30 = v57;
  if ( v29 >= *(_DWORD *)(*(_QWORD *)(v57 + 88) + 352LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 199868, v26, v57 + 8, v57, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030CBCLL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 199868LL);
    NtfsRaiseStatusInternal(a1, -1073741566, v30 + 8, v30, 199868LL);
  }
  v61 = 0LL;
  v60 = __PAIR64__(v20, a3);
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v60) = v31;
    v51 = 24;
    WORD5(v60) = 24;
  }
  else
  {
    v51 = WORD5(v60);
    LOBYTE(v31) = BYTE9(v60);
  }
  v48 = v31;
  WORD6(v60) = v16;
  v32 = *((_WORD *)v27 + 20);
  HIWORD(v60) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance(a1, v57, v27);
    HIWORD(v60) = v32;
    LOBYTE(v31) = v48;
  }
  LODWORD(v61) = Size;
  v33 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v61) = v33;
  v34 = BYTE6(v61);
  if ( a8 )
    v34 = 1;
  v54 = v34;
  BYTE6(v61) = v34;
  v35 = (_QWORD *)((char *)v27 + v29);
  memmove((char *)v35 + v50, v35, v27[6] - v29);
  v36 = Size;
  if ( Size || a4 )
  {
    *(_OWORD *)v35 = v60;
    v35[2] = v61;
    if ( a4 )
    {
      memmove((char *)v35 + v51, a4->Buffer, a4->Length);
      memset((char *)v35 + v51 + (unsigned __int64)a4->Length, 0, (int)(((a4->Length + 7) & 0xFFFFFFF8) - a4->Length));
      v36 = Size;
    }
    if ( Source1 )
    {
      v37 = v36;
      memmove((char *)v35 + v33, Source1, v36);
      v38 = (unsigned int)(v53 - Size);
      v39 = (char *)v35 + v33 + v37;
    }
    else
    {
      v38 = (unsigned int)v59 & 0xFFFFFFF8;
      v39 = (char *)v35 + v33;
    }
    result = memset(v39, 0, v38);
  }
  else
  {
    result = memmove((char *)v27 + v29, &v60, v50);
  }
  v27[6] += v50;
  if ( *((_WORD *)v27 + 20) <= v32 )
    *((_WORD *)v27 + 20) = v32 + 1;
  if ( (v54 & 1) != 0 )
    ++*((_WORD *)v27 + 9);
  v41 = v57;
  if ( a9 )
  {
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v52 + 48),
                       (unsigned int)a10[2],
                       5,
                       (__int64)v27 + v29,
                       v50,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(v57 + 8) << *(_BYTE *)(v52 + 484),
                       v29,
                       0,
                       *(_DWORD *)(v52 + 352));
    *((_QWORD *)v27 + 1) = result;
  }
  if ( a10[5] )
    return (void *)NtfsAddToAttributeList(a1, v41, *(_QWORD *)(v41 + 8), a10);
  return result;
}
