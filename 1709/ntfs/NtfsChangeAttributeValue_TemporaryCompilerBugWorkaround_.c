/*
 * XREFs of NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C0017B7C (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C001DF84 (NtfsSetReparsePointInternal.c)
 *     NtfsResidentWrite @ 0x1C0026D0C (NtfsResidentWrite.c)
 *     NtfsSetupUsnJournal @ 0x1C00A813C (NtfsSetupUsnJournal.c)
 *     NtfsReplaceFileEas @ 0x1C00AE6D0 (NtfsReplaceFileEas.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 *     NtfsCreateIndex @ 0x1C00EA3A0 (NtfsCreateIndex.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtOfsSetLength @ 0x1C00F18B4 (NtOfsSetLength.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00F3E90 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00F4FAC (NtfsSetAllocationInfo.c)
 *     NtfsUpdateStandardInformation @ 0x1C00F7824 (NtfsUpdateStandardInformation.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsZeroRangeInStream @ 0x1C0114F0C (NtfsZeroRangeInStream.c)
 *     TxfInitializeTopsStream @ 0x1C0120A94 (TxfInitializeTopsStream.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0123AD4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0123FEC (TxfUpdateTopsMetadataStream.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C01400D4 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateVolumeInfo @ 0x1C015338C (NtfsUpdateVolumeInfo.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C01676C4 (NtfsGrowStandardInformation.c)
 *     NtfsSetFsLabelInfo @ 0x1C016B754 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeTable @ 0x1C016BCB0 (NtfsUpdateAttributeTable.c)
 *     NtfsResizeCorruptLog @ 0x1C016BF28 (NtfsResizeCorruptLog.c)
 *     UpdateAttributeListEntry @ 0x1C016E720 (UpdateAttributeListEntry.c)
 *     NtfsAddToAttributeList @ 0x1C016E940 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016F1A8 (NtfsDeleteFromAttributeList.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01AD648 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01ADAB4 (NtfsUpdateFileNameFlags.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01D65A4 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C01DD9A0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01E0AB8 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01E38E0 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C01F5FC0 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01F8378 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C021AF80 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C000AC2C (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0017FE0 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002E9FF (_local_unwind_0.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00C64A0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsPinStream @ 0x1C00EE82C (NtfsPinStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsConvertToNonresident @ 0x1C00FBBA8 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00FF464 (NtfsCreateInternalAttributeStream.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeSize @ 0x1C0108964 (NtfsChangeAttributeSize.c)
 *     NtfsAddAllocation @ 0x1C0108BD0 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C0111870 (NtfsDeleteAllocation.c)
 *     NtfsZeroData @ 0x1C014AED8 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C015440C (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        char *a4,
        unsigned int Length,
        unsigned __int8 a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  char *v10; // rsi
  unsigned int v11; // r14d
  LARGE_INTEGER v12; // r10
  PVOID *v14; // r8
  char v15; // r11
  __int64 v16; // rcx
  __int64 v17; // rdi
  int v18; // r9d
  unsigned int v19; // r15d
  int v20; // edx
  signed int v21; // r13d
  unsigned int v22; // r12d
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r13
  _QWORD *v28; // rdx
  unsigned int v29; // r13d
  unsigned int v30; // r9d
  unsigned int v31; // r9d
  __int64 v32; // r10
  unsigned int v33; // r15d
  __int64 v34; // r11
  __int64 v35; // rax
  __int64 v36; // rdi
  char v37; // al
  char v38; // cl
  __int64 v39; // r14
  unsigned int v40; // r15d
  void *v41; // rcx
  unsigned int v42; // r10d
  __int64 v43; // r11
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // r9
  unsigned int v47; // r8d
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  size_t v51; // r8
  unsigned int v52; // r13d
  PSLIST_ENTRY Scb; // rax
  void *v54; // rcx
  char v55; // al
  __int64 *v56; // r13
  bool v57; // zf
  LARGE_INTEGER v58; // rdi
  int v59; // r9d
  __int64 v60; // rbx
  DWORD LowPart; // ebx
  int v62; // esi
  __int64 v63; // rdi
  __int64 v64; // rbx
  unsigned int v65; // eax
  WCHAR *PoolWithTag; // rax
  __int64 v67; // rdi
  __int64 v68; // r15
  char *v69; // rsi
  int v70; // r8d
  int v71; // r9d
  bool v72; // r12
  unsigned int v73; // r14d
  signed __int64 v74; // r13
  int v75; // r9d
  unsigned int v76; // ecx
  char *v77; // r11
  unsigned int v78; // edx
  __int64 v79; // rdi
  void *v80; // rdx
  char v81; // r9
  __int64 v82; // rax
  unsigned int v83; // r14d
  unsigned int v84; // r13d
  unsigned int v85; // r13d
  unsigned int v86; // edi
  unsigned int v87; // ecx
  unsigned int v88; // r15d
  char *v89; // rdx
  __int64 v90; // r12
  char *v91; // r14
  LARGE_INTEGER v92; // r12
  signed __int64 v93; // rdi
  signed __int64 *v94; // r12
  __int64 v95; // r8
  int *v96; // r14
  int v97; // edx
  int *v98; // r14
  int v99; // eax
  int v100; // edx
  int v101; // r12d
  unsigned int v102; // edi
  unsigned int v103; // r14d
  ULONG v104; // eax
  LARGE_INTEGER v105; // r13
  __int64 v106; // r14
  __int64 v107; // rcx
  _FILE_OBJECT *v108; // rdx
  char v109; // r9
  void *v110; // rsi
  int v111; // r9d
  volatile signed __int32 *v112; // r13
  volatile signed __int32 v113; // ecx
  __int64 v114; // rax
  unsigned __int8 v115; // al
  USHORT v116; // ax
  WCHAR *Buffer; // rcx
  unsigned int v118; // eax
  unsigned int v119; // r14d
  __int64 v120; // rdx
  int v121; // esi
  int v122; // ebx
  __int64 v123; // rcx
  int v124; // edi
  ULONG v125; // edi
  LARGE_INTEGER v126; // r13
  unsigned int v127; // edi
  char *v128; // r14
  size_t v129; // rdi
  signed __int64 v130; // rdx
  signed __int64 v131; // r14
  signed __int64 *v132; // r13
  signed __int64 v133; // rcx
  signed __int64 v134; // r14
  signed __int64 *v135; // r13
  signed __int64 v136; // rdi
  signed __int64 *v137; // r8
  int v138; // edx
  signed __int64 v139; // rcx
  signed __int64 v140; // r12
  signed __int64 *v141; // r14
  signed __int64 v142; // rcx
  signed __int64 v143; // rdi
  __int64 v144; // rcx
  int v145; // ebx
  __int64 v146; // [rsp+0h] [rbp-1F8h] BYREF
  int v147; // [rsp+50h] [rbp-1A8h]
  ULONG v148; // [rsp+60h] [rbp-198h]
  void *v149; // [rsp+70h] [rbp-188h]
  char v150; // [rsp+78h] [rbp-180h]
  LARGE_INTEGER v151; // [rsp+80h] [rbp-178h]
  ULONG v152; // [rsp+88h] [rbp-170h]
  char v153; // [rsp+8Ch] [rbp-16Ch]
  char v154; // [rsp+8Dh] [rbp-16Bh]
  char v155; // [rsp+8Eh] [rbp-16Ah]
  bool v156; // [rsp+8Fh] [rbp-169h]
  char v157; // [rsp+90h] [rbp-168h]
  char v158; // [rsp+91h] [rbp-167h]
  unsigned int Size; // [rsp+94h] [rbp-164h]
  unsigned int Size_4; // [rsp+98h] [rbp-160h]
  int v161; // [rsp+9Ch] [rbp-15Ch]
  char *v162; // [rsp+A0h] [rbp-158h]
  char v163; // [rsp+A8h] [rbp-150h]
  unsigned int v164; // [rsp+ACh] [rbp-14Ch]
  PVOID Bcb; // [rsp+B0h] [rbp-148h] BYREF
  void *Src; // [rsp+B8h] [rbp-140h]
  __int64 v167; // [rsp+C0h] [rbp-138h]
  unsigned int v168; // [rsp+C8h] [rbp-130h]
  unsigned int v169; // [rsp+CCh] [rbp-12Ch]
  void *v170; // [rsp+D0h] [rbp-128h] BYREF
  __int64 v171; // [rsp+D8h] [rbp-120h] BYREF
  char *v172; // [rsp+E0h] [rbp-118h]
  UNICODE_STRING v173; // [rsp+E8h] [rbp-110h] BYREF
  __int64 v174; // [rsp+F8h] [rbp-100h]
  unsigned int v175; // [rsp+100h] [rbp-F8h]
  unsigned int v176; // [rsp+108h] [rbp-F0h]
  char v177[4]; // [rsp+10Ch] [rbp-ECh] BYREF
  unsigned int v178; // [rsp+110h] [rbp-E8h]
  int v179; // [rsp+114h] [rbp-E4h]
  signed __int64 v180; // [rsp+118h] [rbp-E0h]
  unsigned int v181; // [rsp+120h] [rbp-D8h]
  unsigned int v182; // [rsp+124h] [rbp-D4h]
  char *v183; // [rsp+128h] [rbp-D0h]
  unsigned int v184; // [rsp+130h] [rbp-C8h]
  __int64 v185; // [rsp+138h] [rbp-C0h]
  int v186[2]; // [rsp+140h] [rbp-B8h]
  void *v187; // [rsp+148h] [rbp-B0h]
  PVOID v188; // [rsp+150h] [rbp-A8h]
  signed int v189; // [rsp+158h] [rbp-A0h]
  __int64 v190; // [rsp+160h] [rbp-98h]
  unsigned int v191; // [rsp+168h] [rbp-90h]
  __int64 v192; // [rsp+170h] [rbp-88h]
  LARGE_INTEGER FileOffset; // [rsp+178h] [rbp-80h] BYREF
  __int64 v194; // [rsp+180h] [rbp-78h]
  int v195; // [rsp+188h] [rbp-70h]
  const void *v196[3]; // [rsp+190h] [rbp-68h] BYREF
  _BYTE v197[16]; // [rsp+1A8h] [rbp-50h] BYREF

  v196[2] = &v146;
  v10 = a4;
  v11 = a3;
  v12.QuadPart = a2;
  v151.QuadPart = a2;
  v167 = a1;
  *(_QWORD *)v186 = a1;
  v174 = a2;
  v175 = a3;
  Src = a4;
  v14 = (PVOID *)a10;
  v149 = a10;
  v187 = a10;
  v172 = *(char **)(a2 + 88);
  v162 = v172;
  v15 = 0;
  v163 = 0;
  Size = 0;
  Bcb = 0LL;
  v188 = 0LL;
  *(_DWORD *)&v173.Length = 0;
  v173.Buffer = (PWCH)v197;
  v16 = a10[1];
  v171 = v16;
  v192 = v16;
  v17 = *a10;
  v185 = v17;
  v152 = *(_DWORD *)v17;
  v179 = v152;
  v18 = *(unsigned __int8 *)(v17 + 8);
  if ( (_BYTE)v18 )
  {
    if ( *(_DWORD *)(v17 + 44) )
    {
      v145 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200825, v18, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v17, (_LIST_ENTRY *)0x3200031079LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 200825LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v145, v151.LowPart, 200825LL);
    }
    v19 = *(_DWORD *)(v17 + 40);
  }
  else
  {
    v19 = *(_DWORD *)(v17 + 16);
  }
  v182 = v19;
  v184 = v19;
  if ( a6 )
  {
    v22 = Length;
    Size_4 = v11 + Length;
    v20 = v11 + Length - v19;
    v161 = v20;
    v21 = ((v11 + Length + 7) & 0xFFFFFFF8) - ((v19 + 7) & 0xFFFFFFF8);
    v189 = v21;
    v12 = v151;
    if ( v11 + Length > *((_DWORD *)v172 + 88) )
    {
      v15 = 1;
      v163 = 1;
    }
  }
  else
  {
    Size_4 = v19;
    v20 = 0;
    v161 = 0;
    v21 = 0;
    v189 = 0;
    v22 = Length;
  }
  if ( !v10 )
  {
    if ( v11 < v19 )
      goto LABEL_7;
    v65 = v22 + v11 - v19;
    v11 += v22;
    v175 = v11;
    v22 = 0;
    Length = 0;
LABEL_94:
    Size = v65;
    goto LABEL_7;
  }
  if ( v11 > v19 )
  {
    v65 = v11 - v19;
    goto LABEL_94;
  }
LABEL_7:
  if ( !(_BYTE)v18 && !v15 )
  {
    v23 = (unsigned int)(*(_DWORD *)(v16 + 28) - *(_DWORD *)(v16 + 24));
    if ( v21 <= (int)v23
      || (v23 = (unsigned int)(v20 + *(_DWORD *)(v17 + 4)), (unsigned int)v23 < *((_DWORD *)v172 + 84)) )
    {
      if ( v21 > 0 || v20 && v152 != 128 )
      {
        v23 = *(unsigned __int8 *)(v17 + 9);
        LOWORD(v23) = 2 * v23;
        v173.MaximumLength = v23;
        v173.Length = v23;
        if ( (unsigned __int16)v23 > 0x10u )
        {
          PoolWithTag = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned __int16)v23, 0x4146744Eu);
          v173.Buffer = PoolWithTag;
          v23 = v173.Length;
        }
        else
        {
          PoolWithTag = (WCHAR *)v197;
        }
        if ( (_WORD)v23 )
          memmove(PoolWithTag, (const void *)(v17 + *(unsigned __int16 *)(v17 + 10)), (unsigned __int16)v23);
        v14 = (PVOID *)v149;
        v12 = v151;
      }
      if ( v21 > 0 )
      {
        v55 = 1;
        while ( 1 )
        {
          if ( v55 )
          {
            v56 = (__int64 *)v149;
          }
          else
          {
            NtfsCleanupAttributeContext(v23, v14);
            v56 = (__int64 *)v149;
            memset(v149, 0, 0x58uLL);
            v58 = v151;
            if ( !NtfsLookupInFileRecord(
                    v167,
                    v151.QuadPart,
                    (_DWORD *)(v151.QuadPart + 8),
                    v152,
                    &v173,
                    0LL,
                    0,
                    0LL,
                    0,
                    (__int64)v56) )
            {
              v60 = v167;
              NtfsAttachCorruption_BadOrOrphanFRS(v167, 2, 200989, v59, v58.QuadPart + 8, v58.QuadPart, 0);
              NtfsAttachRepairInfoPriv(v60, 256, 0LL, (_LIST_ENTRY *)0x330003111DLL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(v60, 3221225730LL, 200989LL);
              NtfsRaiseStatusInternal(v60, -1073741566, v58.LowPart + 8, v58.LowPart, 200989LL);
            }
            v17 = *v56;
            v185 = *v56;
            if ( v152 == 32 )
            {
              if ( *(_BYTE *)(v17 + 8) )
                goto LABEL_74;
              v19 = *(_DWORD *)(v17 + 16);
              v182 = v19;
              if ( v19 > v184 )
              {
                Size_4 += v19 - v184;
                v11 += v19 - v184;
                v175 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v19 - v184,
                  Size_4,
                  v11,
                  v22,
                  v19,
                  Size);
                v184 = v19;
                if ( Size_4 > *((_DWORD *)v172 + 88) )
                {
                  local_unwind_0();
LABEL_74:
                  LowPart = v151.LowPart;
                  v62 = v151.LowPart + 8;
                  v63 = v167;
                  NtfsAttachCorruption_BadOrOrphanFRS(v167, 2, 201018, v59, v151.QuadPart + 8, v151.QuadPart, 0);
                  NtfsAttachRepairInfoPriv(v63, 256, 0LL, (_LIST_ENTRY *)0x340003113ALL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(v63, 3221225730LL, 201018LL);
                  NtfsRaiseStatusInternal(v63, -1073741566, v62, LowPart, 201018LL);
                }
              }
            }
            v12 = v151;
          }
          v57 = (unsigned __int8)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))NtfsChangeAttributeSize)(
                                   v167,
                                   (LARGE_INTEGER)v12.QuadPart,
                                   (*(unsigned __int16 *)(v17 + 20) + Size_4 + 7) & 0xFFFFFFF8,
                                   v56) == 0;
          v12 = v151;
          v55 = 0;
          if ( !v57 )
            break;
          v14 = (PVOID *)v149;
        }
        v28 = v149;
        v171 = *((_QWORD *)v149 + 1);
        v192 = v171;
        v17 = *(_QWORD *)v149;
        v185 = *(_QWORD *)v149;
      }
      else
      {
        v24 = *(_QWORD *)(v12.QuadPart + 88);
        if ( v14[6] )
          v25 = *((unsigned int *)v14[4] + 4);
        else
          v25 = *(unsigned int *)(v12.QuadPart + 8);
        v26 = *(unsigned int *)(v24 + 352);
        FileOffset.QuadPart = v25 << *(_BYTE *)(v24 + 484);
        v27 = *(_QWORD *)(v24 + 48);
        if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
        {
          v64 = v167;
          NtfsAttachCorruption_BadOrOrphanFRS(
            v167,
            2,
            328998,
            v24,
            *(_QWORD *)(v27 + 168) + 8LL,
            *(_QWORD *)(v27 + 168),
            0);
          NtfsAttachRepairInfoPriv(v64, 256, 0LL, (_LIST_ENTRY *)0x6300050526LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v64, 3221225730LL, 328998LL);
          NtfsRaiseStatusInternal(v64, -1073741566, *(_QWORD *)(v27 + 168) + 8, *(_QWORD *)(v27 + 168), 328998LL);
        }
        if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 264), &FileOffset, v26, *(_DWORD *)(v167 + 8) & 1, v14 + 2) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v167, 3221225688LL, 329012LL);
          NtfsRaiseStatusInternal(v167, -1073741608, 0, 0, 329012LL);
        }
        if ( v10 )
        {
          v191 = RtlCompareMemory((const void *)(v17 + v11 + *(unsigned __int16 *)(v17 + 20)), v10, v22);
          v10 += v191;
          Src = v10;
          v11 += v191;
          v175 = v11;
          v22 -= v191;
        }
        v28 = v149;
      }
      v29 = v17 - v171;
      v195 = v17 - v171;
      v30 = Size;
      if ( Size )
      {
        v42 = v19 + *(unsigned __int16 *)(v17 + 20);
        v169 = v42;
        v178 = v42;
        if ( v28[6] )
          v43 = *(unsigned int *)(v28[4] + 16LL);
        else
          v43 = *(unsigned int *)(v151.QuadPart + 8);
        v44 = NtfsWriteLog(
                v167,
                *((_QWORD *)v172 + 6),
                v28[2],
                7,
                0LL,
                Size,
                7,
                0LL,
                0,
                v43 << *(_BYTE *)(*(_QWORD *)(v151.QuadPart + 88) + 484LL),
                v29,
                v42,
                *((_DWORD *)v172 + 88));
        v45 = v171;
        *(_QWORD *)(v171 + 8) = v44;
        v153 = 0;
        v46 = v45 + v29;
        v183 = (char *)v46;
        v164 = (v169 + Size + 7) & 0xFFFFFFF8;
        if ( v164 < *(_DWORD *)(v46 + 4) )
        {
          v153 = 1;
          memset((void *)(v46 + v169), 0, Size);
          v45 = v171;
          v46 = (__int64)v183;
        }
        memmove(
          (void *)(v46 + v164),
          (const void *)(v46 + *(unsigned int *)(v46 + 4)),
          *(_DWORD *)(v45 + 24) - *(_DWORD *)(v46 + 4) - v29);
        v47 = v164;
        v48 = (__int64)v183;
        *(_DWORD *)(v171 + 24) += v164 - *((_DWORD *)v183 + 1);
        *(_DWORD *)(v48 + 4) = v47;
        v30 = Size;
        v49 = v169;
        *(_DWORD *)(v48 + 16) = (unsigned __int16)(v169 + Size - *(_WORD *)(v48 + 20));
        if ( !v153 )
        {
          memset((void *)(v48 + v49), 0, v30);
          v30 = Size;
        }
      }
      if ( !v22 )
      {
        if ( v30 )
        {
LABEL_34:
          if ( v161 )
          {
            if ( v152 != 128 )
            {
              Scb = NtfsCreateScb(v167, v151.QuadPart, v152, (const void **)&v173, 1, 0LL, 0LL);
              if ( Scb )
                *((_DWORD *)&Scb[11].Next + 2) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_88;
        }
        if ( !v161 )
        {
LABEL_88:
          if ( (_BYTE *)v173.Buffer != v197 )
            ExFreePoolWithTag(v173.Buffer, 0);
          return;
        }
      }
      v31 = v11 + *(unsigned __int16 *)(v17 + 20);
      v178 = v31;
      if ( v11 >= v19 )
      {
        v32 = 0LL;
        v194 = 0LL;
        v33 = 0;
        v169 = 0;
      }
      else
      {
        v32 = v17 + v31;
        v194 = v32;
        if ( v161 )
        {
          v33 = v19 - v11;
          v169 = v33;
        }
        else
        {
          v33 = v22;
          v169 = v22;
        }
      }
      if ( *((_QWORD *)v149 + 6) )
        v34 = *(unsigned int *)(*((_QWORD *)v149 + 4) + 16LL);
      else
        v34 = *(unsigned int *)(v151.QuadPart + 8);
      v35 = NtfsWriteLog(
              v167,
              *((_QWORD *)v172 + 6),
              *((_QWORD *)v149 + 2),
              7,
              (__int64)v10,
              v22,
              7,
              v32,
              v33,
              v34 << *(_BYTE *)(*(_QWORD *)(v151.QuadPart + 88) + 484LL),
              v29,
              v31,
              *((_DWORD *)v172 + 88));
      v36 = v171;
      *(_QWORD *)(v171 + 8) = v35;
      if ( v161 )
      {
        v37 = 1;
        Size = 1;
      }
      else
      {
        v37 = 0;
        Size = 0;
      }
      v38 = 0;
      v154 = 0;
      v39 = v36 + v29;
      if ( v37 )
      {
        v40 = v178;
        v164 = (v22 + v178 + 7) & 0xFFFFFFF8;
        if ( v164 < *(_DWORD *)(v39 + 4) )
        {
          v154 = 1;
          if ( v22 )
          {
            v54 = (void *)(v39 + v178);
            if ( v10 )
              memmove(v54, v10, v22);
            else
              memset(v54, 0, v22);
          }
        }
        v50 = *(unsigned int *)(v39 + 4);
        v51 = *(_DWORD *)(v36 + 24) - (_DWORD)v50 - v29;
        v52 = v164;
        memmove((void *)(v39 + v164), (const void *)(v39 + v50), v51);
        *(_DWORD *)(v36 + 24) += v52 - *(_DWORD *)(v39 + 4);
        *(_DWORD *)(v39 + 4) = v52;
        *(_DWORD *)(v39 + 16) = (unsigned __int16)(v40 + v22 - *(_WORD *)(v39 + 20));
        v38 = v154;
      }
      else
      {
        v40 = v178;
      }
      if ( !v38 )
      {
        v41 = (void *)(v39 + v40);
        if ( v10 )
          memmove(v41, v10, v22);
        else
          memset(v41, 0, v22);
      }
      goto LABEL_34;
    }
  }
  v67 = v185;
  LOWORD(v196[0]) = 2 * *(unsigned __int8 *)(v185 + 9);
  WORD1(v196[0]) = v196[0];
  v196[1] = (const void *)(v185 + *(unsigned __int16 *)(v185 + 10));
  v68 = *(_QWORD *)v186;
  v69 = (char *)NtfsCreateScb(*(__int64 *)v186, v174, *(_DWORD *)v185, v196, 0, 0LL, v177);
  v149 = v69;
  NtfsSnapshotScb(v68, (__int64)v69);
  v72 = 0;
  v156 = 0;
  v157 = 0;
  v158 = 0;
  v150 = 0;
  if ( (*((_DWORD *)v69 + 46) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v68, (__int64)v69, v67, v71);
    NtfsSnapshotScb(v68, (__int64)v69);
  }
  v73 = Size_4;
  if ( a6 && Size_4 > *((_DWORD *)v69 + 8) )
  {
    v72 = v179 == 32;
    v156 = v179 == 32;
  }
  v74 = Size_4;
  v180 = Size_4;
  v167 = Size_4 - *((_QWORD *)v69 + 4);
  v171 = v175;
  if ( *(_BYTE *)(v67 + 8) )
  {
    LOBYTE(v70) = 1;
    NtfsCreateInternalAttributeStream(v68, (_DWORD)v69, v70, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v68, v174, (__int64)v187);
    v67 = *(_QWORD *)v187;
    v185 = *(_QWORD *)v187;
  }
  if ( *(_DWORD *)(v67 + 44) )
  {
    v121 = v174;
    v122 = v174 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(v68, 2, 201414, v75, v174 + 8, v174, 0);
    NtfsAttachRepairInfoPriv(v68, 256, v67, (_LIST_ENTRY *)0x35000312C6LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v68, 3221225730LL, 201414LL);
    NtfsRaiseStatusInternal(v68, -1073741566, v122, v121, 201414LL);
  }
  v76 = *(_DWORD *)(v67 + 40);
  if ( v73 <= v76 )
  {
    v77 = v162;
    v78 = *((_DWORD *)v162 + 87);
    if ( v78 <= v76 - v73 && (*((_DWORD *)v69 + 60) != 32 || 2 * (v78 + v73) < v76) )
      v157 = 1;
    goto LABEL_114;
  }
  if ( a9 )
  {
    if ( !v173.Length )
    {
      v115 = *(_BYTE *)(v67 + 9);
      if ( v115 )
      {
        v116 = 2 * v115;
        v173.MaximumLength = v116;
        v173.Length = v116;
        if ( v116 > 0x10u )
        {
          Buffer = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)528, v116, 0x4146744Eu);
          v173.Buffer = Buffer;
          v116 = v173.Length;
        }
        else
        {
          Buffer = v173.Buffer;
        }
        if ( v116 )
          memmove(Buffer, (const void *)(v67 + *(unsigned __int16 *)(v67 + 10)), v116);
      }
    }
    v158 = 1;
  }
  v118 = *(_DWORD *)(v67 + 40);
  v119 = v73 - v118;
  v120 = v119;
  v190 = v119;
  if ( *((_DWORD *)v69 + 60) == 32 )
  {
    if ( v118 <= 0x4000 )
    {
      if ( v118 <= 0x1000 )
        goto LABEL_206;
      v120 = v119 + 4096LL;
    }
    else
    {
      v120 = v119 + 0x2000LL;
    }
    v190 = v120;
  }
LABEL_206:
  NtfsAddAllocation(v68, (*((unsigned int *)v162 + 118) + v120) >> v162[480], 0, 0LL);
  v77 = v162;
  if ( (*((_DWORD *)v69 + 46) & 0x10) != 0 )
  {
    v123 = v174;
    *(_QWORD *)(v174 + 144) = *((_QWORD *)v69 + 57);
    *(_DWORD *)(v123 + 168) |= 0x40000000u;
  }
LABEL_114:
  v79 = Length;
  v80 = Src;
  if ( Length && Src )
  {
    v81 = a7;
LABEL_117:
    v82 = *((_QWORD *)v69 + 5);
    if ( v171 >= v82 )
    {
      v83 = v171 - v82;
      v164 = v171 - v82;
      v155 = 0;
    }
    else
    {
      v83 = 0;
      v164 = 0;
      v155 = 1;
    }
    if ( v81 )
    {
      v84 = v82 & 0xFFF;
      v176 = v84;
      v151.QuadPart = v82 & 0xFFFFFFFFFFFFF000uLL;
      while ( v83 )
      {
        v124 = 4096 - v84;
        if ( 4096 - v84 > v83 )
          v124 = v83;
        v152 = v124;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v125 = v84 + v124;
        NtfsPinStream(v68, (__int64)v69, v151, v125, &Bcb, &v170);
        v170 = (char *)v170 + v84;
        v148 = v125;
        LOWORD(v147) = v84;
        v126 = v151;
        v127 = v152;
        NtfsWriteLog(v68, (_DWORD)v69, (_DWORD)Bcb, 8, 0LL, v152, 0, 0LL, 0, v151.QuadPart, v147, 0, v148);
        memset(v170, 0, v127);
        v83 -= v127;
        v164 = v83;
        v151.QuadPart = v126.QuadPart + 4096;
        v84 = 0;
        v176 = 0;
      }
      v151.QuadPart = v171 & 0xFFFFFFFFFFFFF000uLL;
      v85 = v171 & 0xFFF;
      v176 = v85;
      v86 = Length;
      v87 = Length;
      v168 = Length;
      if ( v155 )
      {
        v88 = *((_DWORD *)v69 + 10) - v171;
        v181 = v88;
        if ( v72 && Length + v85 > 0x1000 )
        {
          v128 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, Length, 0x4146744Eu);
          v188 = v128;
          memmove(v128, Src, Length);
          v89 = v128;
          Src = v128;
          v156 = 0;
          v87 = Length;
          v86 = Length;
        }
        else
        {
          v89 = (char *)Src;
        }
        if ( !a6 && v88 > v86 )
        {
          v88 = v86;
          v181 = v86;
        }
        v90 = *(_QWORD *)v186;
        while ( v88 )
        {
          v102 = 4096 - v85;
          v103 = 4096 - v85;
          if ( 4096 - v85 > v87 )
            v103 = v87;
          if ( v102 >= v88 )
            v102 = v88;
          if ( v102 > v103 )
            v104 = v102 + v85;
          else
            v104 = v103 + v85;
          v152 = v104;
          if ( v103 )
          {
            v161 = 8;
            v183 = v89;
          }
          else
          {
            v161 = 0;
            v183 = 0LL;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
            v104 = v152;
          }
          NtfsPinStream(v90, (__int64)v69, v151, v104, &Bcb, &v170);
          v170 = (char *)v170 + v85;
          LOWORD(v147) = v85;
          v105 = v151;
          NtfsWriteLog(
            v90,
            (_DWORD)v69,
            (_DWORD)Bcb,
            v161,
            (__int64)v183,
            v103,
            8,
            (__int64)v170,
            v102,
            v151.QuadPart,
            v147,
            0,
            v152);
          if ( v103 )
            memmove(v170, Src, v103);
          v88 -= v102;
          v181 = v88;
          v87 = v168 - v103;
          v168 -= v103;
          v151.QuadPart = v105.QuadPart + 4096;
          v85 = 0;
          v176 = 0;
          v89 = (char *)Src + v103;
          Src = v89;
        }
        v68 = v90;
      }
      v91 = (char *)Src;
      v92 = v151;
      while ( v87 )
      {
        v129 = 4096 - v85;
        if ( (unsigned int)v129 > v87 )
          v129 = v87;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v68, (__int64)v69, v92, v129, &Bcb, &v170);
        v170 = (char *)v170 + v85;
        NtfsWriteLog(v68, (_DWORD)v69, (_DWORD)Bcb, 8, (__int64)v91, v129, 0, 0LL, 0, v92.QuadPart, v85, 0, v129 + v85);
        memmove(v170, v91, v129);
        v87 = v168 - v129;
        v168 -= v129;
        v92.QuadPart += 4096LL;
        v151 = v92;
        v85 = 0;
        v176 = 0;
        v91 += v129;
        Src = v91;
      }
      v79 = Length;
    }
    else
    {
      if ( v83 )
      {
        NtfsCheckpointCurrentTransaction(v68);
        if ( !(unsigned __int8)NtfsZeroData(v68, v83) )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v68, 3221225688LL, 201940LL);
          NtfsRaiseStatusInternal(v68, -1073741608, 0, 0, 201940LL);
        }
        v80 = Src;
      }
      if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v69 + 33), &v171, Length, *(_BYTE *)(v68 + 8) & 1, v80, 0LL) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v68, 3221225688LL, 201952LL);
        NtfsRaiseStatusInternal(v68, -1073741608, 0, 0, 201952LL);
      }
    }
    v93 = v171 + v79;
    v94 = (signed __int64 *)(v69 + 40);
    if ( v93 <= *((_QWORD *)v69 + 5) )
    {
      v81 = a7;
      goto LABEL_134;
    }
    v112 = (volatile signed __int32 *)(v69 + 184);
    if ( (*((_DWORD *)v69 + 46) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 201970LL);
      v69 = (char *)v149;
    }
    v113 = *v112;
    if ( (*v112 & 0x20000) == 0 )
    {
LABEL_184:
      *v94 = v93;
      v81 = a7;
      if ( a7 )
        v150 = 1;
      _InterlockedOr(v112, 4u);
      v69 = (char *)v149;
LABEL_134:
      v95 = a6;
      if ( !a6 )
      {
LABEL_141:
        v77 = v162;
        v74 = v180;
        goto LABEL_142;
      }
      v96 = (int *)(v69 + 184);
      if ( (*((_DWORD *)v69 + 46) & 0x200) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 201996LL);
          v95 = a6;
          v81 = a7;
        }
        v69 = (char *)v149;
      }
      v97 = *v96;
      if ( (*v96 & 0x20000) == 0 )
      {
LABEL_140:
        *v94 = v93;
        goto LABEL_141;
      }
      v132 = (signed __int64 *)(v69 + 448);
      v133 = *((_QWORD *)v69 + 56);
      if ( v133 >= v93 )
      {
        if ( *v94 <= v93 )
          goto LABEL_140;
        if ( *(_QWORD *)(*((_QWORD *)v69 + 34) + 16LL) )
        {
          if ( v93 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v134 = (v93 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v134 < v133 )
            {
              if ( (v97 & 0x200) != 0 && v133 != v134 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 201996LL);
                  v95 = a6;
                  v81 = a7;
                }
                v69 = (char *)v149;
              }
              *v132 = v134;
            }
            goto LABEL_140;
          }
          if ( (v97 & 0x200) == 0 || v133 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_294;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_293;
        }
        else
        {
          if ( (v97 & 0x200) == 0 || v133 == v93 )
            goto LABEL_294;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_293;
        }
      }
      else
      {
        if ( (v97 & 0x200) == 0 )
        {
LABEL_294:
          *v132 = v93;
          goto LABEL_140;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_293:
          v69 = (char *)v149;
          goto LABEL_294;
        }
      }
      NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 201996LL);
      v95 = a6;
      v81 = a7;
      goto LABEL_293;
    }
    v130 = *((_QWORD *)v69 + 56);
    if ( v130 >= v93 )
    {
      if ( *v94 <= v93 )
        goto LABEL_184;
      if ( *(_QWORD *)(*((_QWORD *)v69 + 34) + 16LL) )
      {
        if ( v93 == 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v113 & 0x200) != 0 && v130 != 0x7FFFFFFFFFFFFFFFLL && (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 201970LL);
          *((_QWORD *)v69 + 56) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v131 = (v93 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v131 < v130 )
          {
            if ( (v113 & 0x200) != 0 && v130 != v131 && (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 201970LL);
            *((_QWORD *)v69 + 56) = v131;
          }
        }
        goto LABEL_184;
      }
      if ( (v113 & 0x200) == 0 || v130 == v93 || !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_270:
        *((_QWORD *)v69 + 56) = v93;
        goto LABEL_184;
      }
    }
    else if ( (v113 & 0x200) == 0 || !(_BYTE)NtfsStatusDebugFlags )
    {
      goto LABEL_270;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 201970LL);
    goto LABEL_270;
  }
  v81 = a7;
  v95 = a6;
  if ( a7 && a6 )
    goto LABEL_117;
LABEL_142:
  if ( !(_BYTE)v95 )
  {
    v101 = v179;
LABEL_167:
    v106 = v174;
    goto LABEL_168;
  }
  v98 = (int *)(v69 + 184);
  v99 = *((_DWORD *)v69 + 46);
  if ( (v99 & 0x20000) != 0 && *((_QWORD *)v69 + 4) < v74 )
  {
    v135 = (signed __int64 *)(v69 + 448);
    v136 = *((_QWORD *)v69 + 56);
    if ( v180 < v136 )
      v136 = v180;
    v137 = (signed __int64 *)(v69 + 40);
    v172 = v69 + 40;
    if ( v136 <= *((_QWORD *)v69 + 5) )
      goto LABEL_329;
    if ( (v99 & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202002LL);
        v137 = (signed __int64 *)v172;
        v81 = a7;
        v77 = v162;
      }
      v69 = (char *)v149;
    }
    v138 = *v98;
    if ( (*v98 & 0x20000) != 0 )
    {
      v139 = *v135;
      if ( *v135 < v136 )
      {
        if ( (v138 & 0x200) == 0 )
        {
LABEL_327:
          *v135 = v136;
          goto LABEL_328;
        }
        if ( !(_BYTE)NtfsStatusDebugFlags )
        {
LABEL_326:
          v69 = (char *)v149;
          goto LABEL_327;
        }
LABEL_325:
        NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202002LL);
        v137 = (signed __int64 *)v172;
        v81 = a7;
        v77 = v162;
        goto LABEL_326;
      }
      if ( *v137 > v136 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v69 + 34) + 16LL) )
        {
          if ( v136 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v140 = (v136 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v140 < v139 )
            {
              if ( (v138 & 0x200) != 0 && v139 != v140 )
              {
                if ( (_BYTE)NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202002LL);
                  v137 = (signed __int64 *)v172;
                  v81 = a7;
                  v77 = v162;
                }
                v69 = (char *)v149;
              }
              *v135 = v140;
            }
            goto LABEL_328;
          }
          if ( (v138 & 0x200) == 0 || v139 == 0x7FFFFFFFFFFFFFFFLL )
            goto LABEL_327;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_326;
        }
        else
        {
          if ( (v138 & 0x200) == 0 || v139 == v136 )
            goto LABEL_327;
          if ( !(_BYTE)NtfsStatusDebugFlags )
            goto LABEL_326;
        }
        goto LABEL_325;
      }
    }
LABEL_328:
    *v137 = v136;
LABEL_329:
    v95 = a6;
    v74 = v180;
  }
  *((_QWORD *)v69 + 4) = v74;
  if ( !v81 )
    goto LABEL_151;
  if ( (*v98 & 0x200) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 202005LL);
      v95 = a6;
      v77 = v162;
    }
    v69 = (char *)v149;
  }
  v100 = *v98;
  if ( (*v98 & 0x20000) != 0 )
  {
    v141 = (signed __int64 *)(v69 + 448);
    v142 = *((_QWORD *)v69 + 56);
    if ( v142 >= v74 )
    {
      if ( *((_QWORD *)v69 + 5) <= v74 )
        goto LABEL_150;
      if ( *(_QWORD *)(*((_QWORD *)v69 + 34) + 16LL) )
      {
        if ( v74 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v143 = (v74 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v143 < v142 )
          {
            if ( (v100 & 0x200) != 0 && v142 != v143 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202005LL);
                v95 = a6;
                v77 = v162;
              }
              v69 = (char *)v149;
            }
            *v141 = v143;
          }
          goto LABEL_150;
        }
        if ( (v100 & 0x200) == 0 || v142 == 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_353;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_352;
      }
      else
      {
        if ( (v100 & 0x200) == 0 || v142 == v74 )
          goto LABEL_353;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_352;
      }
    }
    else
    {
      if ( (v100 & 0x200) == 0 )
      {
LABEL_353:
        *v141 = v74;
        goto LABEL_150;
      }
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_352:
        v69 = (char *)v149;
        goto LABEL_353;
      }
    }
    NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 202005LL);
    v95 = a6;
    v77 = v162;
    goto LABEL_352;
  }
LABEL_150:
  *((_QWORD *)v69 + 5) = v74;
LABEL_151:
  v101 = v179;
  if ( v179 != 32 )
    goto LABEL_167;
  v106 = v174;
  if ( v167 > 0 )
  {
    v114 = *((_QWORD *)v77 + 13);
    if ( v114 )
    {
      if ( v174 == *(_QWORD *)(v114 + 168) )
      {
        NtfsCheckSecurityFragmentation(v68, v77, v95);
        LOBYTE(v95) = a6;
        v77 = v162;
      }
    }
  }
LABEL_168:
  v107 = *((_QWORD *)v69 + 5);
  if ( v107 < *((_QWORD *)v69 + 56) && (v69[444] || (*((_DWORD *)v69 + 124) & 1) != 0) )
    *((_QWORD *)v69 + 56) = v107;
  if ( v157 )
  {
    if ( *((_DWORD *)v69 + 60) == 32 )
      v180 = *((unsigned int *)v77 + 87) + v74;
    NtfsDeleteAllocation(v68, -1, 1, 0);
    if ( (*((_DWORD *)v69 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v106 + 144) = *((_QWORD *)v69 + 57);
      *(_QWORD *)(v106 + 152) = *((_QWORD *)v69 + 4);
      *(_DWORD *)(v106 + 168) |= 0x40000008u;
    }
    if ( !v150 )
      goto LABEL_176;
    goto LABEL_368;
  }
  if ( (_BYTE)v95 )
  {
    v108 = (_FILE_OBJECT *)*((_QWORD *)v69 + 33);
    if ( !v108 )
    {
      if ( a8 )
      {
        v144 = *(_QWORD *)(*(_QWORD *)(v68 + 72) + 184LL);
        v108 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v144 + 48) + 40LL) == *((_QWORD *)v69 + 34) + 16LL )
          v108 = *(_FILE_OBJECT **)(v144 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v68, (_DWORD)v69, 0, 0, (__int64)L".0", 0LL);
        v108 = (_FILE_OBJECT *)*((_QWORD *)v69 + 33);
      }
    }
    NtfsSetBothCacheSizes(v68, v108, (struct _CC_FILE_SIZES *)v69 + 1, (__int64)v69);
    if ( (*((_DWORD *)v69 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v106 + 152) = *((_QWORD *)v69 + 4);
      *(_DWORD *)(v106 + 168) |= 8u;
    }
    v109 = v150;
    goto LABEL_175;
  }
  if ( v150 )
  {
LABEL_368:
    v109 = 1;
LABEL_175:
    NtfsWriteFileSizes(v68, (__int64)v69, 0LL, v109, 1, 1);
  }
LABEL_176:
  if ( v158 )
  {
    v110 = v187;
    NtfsCleanupAttributeContext(v107, v187);
    memset(v110, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(v68, v106, (_DWORD *)(v106 + 8), v101, &v173, 0LL, 0, 0LL, 0, (__int64)v110) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v68, 2, 202183, v111, v106 + 8, v106, 0);
      NtfsAttachRepairInfoPriv(v68, 256, 0LL, (_LIST_ENTRY *)0x36000315C7LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v68, 3221225730LL, 202183LL);
      NtfsRaiseStatusInternal(v68, -1073741566, v106 + 8, v106, 202183LL);
    }
  }
  if ( v188 )
    ExFreePoolWithTag(v188, 0);
  if ( (_BYTE *)v173.Buffer != v197 )
    ExFreePoolWithTag(v173.Buffer, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
}
