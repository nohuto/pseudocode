/*
 * XREFs of NtfsRedoAttribute @ 0x1C01839F0
 * Callers:
 *     NtfsMergeFileRecords2 @ 0x1C01819E4 (NtfsMergeFileRecords2.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsRestartInsertAttribute @ 0x1C00B74B8 (NtfsRestartInsertAttribute.c)
 *     NtfsGetSizeForMappingPairs @ 0x1C00B95EC (NtfsGetSizeForMappingPairs.c)
 *     NtfsBuildMappingPairs @ 0x1C00B9978 (NtfsBuildMappingPairs.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsRestartRemoveAttribute @ 0x1C0103BD0 (NtfsRestartRemoveAttribute.c)
 *     UpdateAttributeListEntry @ 0x1C0145920 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

unsigned __int16 __fastcall NtfsRedoAttribute(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        unsigned __int16 *a5,
        int SizeForMappingPairs,
        PVOID *a7)
{
  __int64 v10; // rdi
  PVOID *v11; // r15
  __int64 *v12; // rbx
  unsigned __int16 *v13; // r13
  int v14; // r9d
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  char v18; // cl
  __int64 v19; // r8
  void **v20; // r12
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // r8
  unsigned int v24; // edi
  LARGE_INTEGER v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rdx
  char v28; // cl
  __int64 v29; // r8
  LARGE_INTEGER v30; // rax
  __int64 v31; // rcx
  __int64 v33[19]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v34; // [rsp+118h] [rbp+10h] BYREF
  __int64 v35; // [rsp+120h] [rbp+18h] BYREF
  __int64 *v36; // [rsp+128h] [rbp+20h]

  v35 = *a3;
  v10 = v35;
  v34 = *a4;
  v11 = a7;
  v12 = (__int64 *)*a7;
  v36 = v12;
  a7 = (PVOID *)a7[1];
  v13 = a5;
  memmove(a5, v12, *((unsigned __int16 *)v12 + 16));
  SizeForMappingPairs = NtfsGetSizeForMappingPairs(
                          a2 + 384,
                          SizeForMappingPairs - (unsigned int)*((unsigned __int16 *)v12 + 16),
                          v10,
                          &v34,
                          &v34);
  NtfsBuildMappingPairs(a2 + 384, v10, &v34, (_BYTE *)v13 + v13[16]);
  if ( *((_QWORD *)v13 + 2) != v10 )
  {
    memset(v33, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a2 + 168),
            (_DWORD *)(*(_QWORD *)(a2 + 168) + 8LL),
            32,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (__int64)v33) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 221240, v14, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x18400036038LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 221240);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 221240LL);
    }
    UpdateAttributeListEntry(
      a1,
      *(_QWORD *)(a2 + 168),
      (_DWORD *)v11[4] + 4,
      v13[7],
      (__int64 *)v11[4] + 2,
      v13[7],
      &v35,
      (int **)v33);
    NtfsCleanupAttributeContext(v15, v33);
    *((_QWORD *)v13 + 2) = v35;
  }
  v16 = v34;
  *a4 = v34;
  *((_QWORD *)v13 + 3) = v16;
  *((_DWORD *)v13 + 1) = (v13[16] + SizeForMappingPairs + 7) & 0xFFFFFFF8;
  if ( v11[6] )
  {
    v18 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
    v19 = *((unsigned int *)v11[4] + 4);
  }
  else
  {
    v17 = *(_QWORD *)(a2 + 168);
    v18 = *(_BYTE *)(*(_QWORD *)(v17 + 88) + 476LL);
    v19 = *(unsigned int *)(v17 + 8);
  }
  v20 = v11 + 2;
  NtfsPinMappedData(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 48LL),
    (LARGE_INTEGER)(v19 << v18),
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 344LL),
    v11 + 2);
  if ( v11[6] )
  {
    v22 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
    v23 = *((unsigned int *)v11[4] + 4);
  }
  else
  {
    v21 = *(_QWORD *)(a2 + 168);
    v22 = *(_BYTE *)(*(_QWORD *)(v21 + 88) + 476LL);
    v23 = *(unsigned int *)(v21 + 8);
  }
  v24 = (_DWORD)v36 - (_DWORD)a7;
  v25 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
          *v20,
          6,
          0LL,
          0,
          5,
          v36,
          *((_DWORD *)v36 + 1),
          v23 << v22,
          (unsigned __int16)v36 - (unsigned __int16)a7,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
  v26 = (__int64)a7;
  a7[1] = (PVOID)v25.QuadPart;
  NtfsRestartRemoveAttribute(v26, v24);
  if ( v11[6] )
  {
    v28 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a2 + 168) + 88LL) + 476LL);
    v29 = *((unsigned int *)v11[4] + 4);
  }
  else
  {
    v27 = *(_QWORD *)(a2 + 168);
    v28 = *(_BYTE *)(*(_QWORD *)(v27 + 88) + 476LL);
    v29 = *(unsigned int *)(v27 + 8);
  }
  v30 = NtfsWriteLog(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 176) + 48LL),
          *v20,
          5,
          (__int64 *)v13,
          *((_DWORD *)v13 + 1),
          6,
          0LL,
          0,
          v29 << v28,
          v24,
          0,
          *(_DWORD *)(*(_QWORD *)(a2 + 176) + 344LL));
  v31 = (__int64)a7;
  a7[1] = (PVOID)v30.QuadPart;
  return NtfsRestartInsertAttribute(v31, v24, (__int64)v13, 0LL, 0LL, 0);
}
