/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C00DBC08
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C00127A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsResidentWrite @ 0x1C0021618 (NtfsResidentWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C0042AFC (NtfsSetReparsePointInternal.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtOfsSetLength @ 0x1C00D73F8 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00D9A80 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStandardInformation @ 0x1C00DA8B4 (NtfsUpdateStandardInformation.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsReplaceFileEas @ 0x1C0103E18 (NtfsReplaceFileEas.c)
 *     NtfsCreateIndex @ 0x1C0115344 (NtfsCreateIndex.c)
 *     NtfsAddToAttributeList @ 0x1C0118938 (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C011AF48 (NtfsDeleteFromAttributeList.c)
 *     NtfsUpdateVolumeInfo @ 0x1C013F620 (NtfsUpdateVolumeInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01460E4 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C0146818 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01497EC (TxfInitializeTopsStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsGrowStandardInformation @ 0x1C015ABD0 (NtfsGrowStandardInformation.c)
 *     UpdateAttributeListEntry @ 0x1C015B050 (UpdateAttributeListEntry.c)
 *     NtfsSetFsLabelInfo @ 0x1C015C028 (NtfsSetFsLabelInfo.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C0198700 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0198B60 (NtfsUpdateFileNameFlags.c)
 *     NtfsZeroRangeInStream @ 0x1C0199018 (NtfsZeroRangeInStream.c)
 *     NtfsResizeCorruptLog @ 0x1C01A122C (NtfsResizeCorruptLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01C29B8 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C01C9EF0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01D1AEC (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C01E4580 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01E72E4 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C020C210 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002A128 (_local_unwind_0.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C00A2E84 (NtfsConvertToNonresident.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00A48E0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C00D732C (NtfsPinStream.c)
 *     NtfsChangeAttributeSize @ 0x1C00DA254 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00DD87C (NtfsPinMappedData.c)
 *     NtfsRestartChangeValue @ 0x1C00DF610 (NtfsRestartChangeValue.c)
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsDeleteAllocation @ 0x1C00E1C80 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00F9088 (NtfsCreateInternalAttributeStream.c)
 *     NtfsZeroData @ 0x1C010BD7C (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0141FAC (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

void __fastcall NtfsChangeAttributeValue(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        void *a4,
        SIZE_T Length,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 *a10)
{
  unsigned int v10; // r13d
  char v13; // r11
  LARGE_INTEGER *v14; // r8
  __int64 v15; // rsi
  unsigned int v16; // ebx
  int v17; // r10d
  int v18; // edx
  unsigned int v19; // r12d
  __int64 PoolWithTag; // rcx
  __int64 v21; // r8
  void *v22; // rdx
  __int16 v23; // r10
  unsigned int v24; // r8d
  unsigned int v25; // ecx
  __int64 *v26; // r9
  int v27; // ebx
  char v28; // cl
  __int64 v29; // r8
  __int64 v30; // rsi
  LARGE_INTEGER v31; // rax
  __int64 v32; // r13
  char v33; // cl
  __int64 v34; // rbx
  void *v35; // rcx
  int v36; // eax
  unsigned int v37; // r11d
  __int64 v38; // r9
  LARGE_INTEGER v39; // rax
  __int64 v40; // rcx
  PSLIST_ENTRY Scb; // rax
  unsigned int v42; // ecx
  void *v43; // rcx
  char v44; // al
  _QWORD *v45; // rsi
  int v46; // r9d
  unsigned int v47; // ecx
  USHORT v48; // ax
  __int64 v49; // rbx
  __int64 v50; // r15
  __int64 v51; // r14
  PSLIST_ENTRY v52; // rsi
  __int64 v53; // rax
  int v54; // r8d
  int v55; // r9d
  int v56; // ecx
  _DWORD *v57; // r12
  unsigned int v58; // esi
  signed __int64 Next; // r8
  __int64 v60; // r9
  unsigned int v61; // ecx
  unsigned int v62; // edx
  unsigned int v63; // edx
  void *v64; // rbx
  __int64 v65; // rax
  unsigned int v66; // r15d
  unsigned int v67; // r13d
  unsigned int v68; // r13d
  unsigned int v69; // edx
  unsigned int v70; // ecx
  __int64 v71; // r12
  unsigned __int64 v72; // rsi
  char *v73; // r12
  char *v74; // rbx
  __int64 v75; // rsi
  int v76; // edx
  unsigned int v77; // eax
  signed __int64 v78; // r12
  __int64 v79; // rdx
  __int64 v80; // r15
  __int64 v81; // rcx
  unsigned int v82; // r12d
  char *v83; // rbx
  unsigned int v84; // r15d
  unsigned int v85; // ebx
  char *v86; // r13
  char *v87; // rsi
  __int64 v88; // r13
  int v89; // edx
  __int64 v90; // rsi
  int v91; // eax
  int v92; // edx
  __int64 v93; // rax
  __int64 v94; // rbx
  _FILE_OBJECT *v95; // rdx
  __int64 v96; // rsi
  char v97; // r9
  unsigned __int8 v98; // al
  USHORT v99; // ax
  unsigned int v100; // ecx
  unsigned int v101; // esi
  __int64 v102; // r8
  __int64 v103; // rsi
  ULONG v104; // r15d
  char *v105; // rsi
  __int64 v106; // r12
  bool v107; // zf
  signed __int64 v108; // r12
  __int64 v109; // r13
  bool v110; // zf
  signed __int64 v111; // r12
  _SLIST_ENTRY *v112; // rbx
  signed __int64 v113; // rdx
  bool v114; // zf
  signed __int64 v115; // r12
  __int64 v116; // r13
  signed __int64 v117; // rcx
  bool v118; // zf
  signed __int64 v119; // rbx
  __int64 v120; // rsi
  void *v121; // rsi
  int v122; // r9d
  int v123; // ebx
  __int64 v124; // [rsp+0h] [rbp-1F8h] BYREF
  LONGLONG v125; // [rsp+20h] [rbp-1D8h]
  char v126[8]; // [rsp+28h] [rbp-1D0h]
  size_t v127; // [rsp+40h] [rbp-1B8h]
  int v128; // [rsp+50h] [rbp-1A8h]
  int v129; // [rsp+60h] [rbp-198h]
  char v130; // [rsp+70h] [rbp-188h]
  PSLIST_ENTRY v131; // [rsp+78h] [rbp-180h]
  unsigned int v132; // [rsp+80h] [rbp-178h]
  int v133; // [rsp+84h] [rbp-174h]
  char v134; // [rsp+88h] [rbp-170h]
  char v135; // [rsp+89h] [rbp-16Fh]
  char v136; // [rsp+8Ah] [rbp-16Eh]
  char v137; // [rsp+8Bh] [rbp-16Dh]
  void *v138; // [rsp+90h] [rbp-168h]
  unsigned int v139; // [rsp+98h] [rbp-160h]
  char v140; // [rsp+9Ch] [rbp-15Ch]
  char v141; // [rsp+9Dh] [rbp-15Bh]
  unsigned int v142; // [rsp+A0h] [rbp-158h]
  PVOID Bcb; // [rsp+A8h] [rbp-150h] BYREF
  void *Src; // [rsp+B0h] [rbp-148h]
  int v145; // [rsp+B8h] [rbp-140h]
  void *v146; // [rsp+C0h] [rbp-138h] BYREF
  UNICODE_STRING v147; // [rsp+C8h] [rbp-130h] BYREF
  unsigned int v148; // [rsp+D8h] [rbp-120h]
  unsigned int v149; // [rsp+E0h] [rbp-118h]
  unsigned int v150; // [rsp+E4h] [rbp-114h]
  __int64 v151; // [rsp+E8h] [rbp-110h] BYREF
  void *Source2; // [rsp+F0h] [rbp-108h]
  char v153[3]; // [rsp+F9h] [rbp-FFh] BYREF
  int v154; // [rsp+FCh] [rbp-FCh]
  __int64 v155; // [rsp+100h] [rbp-F8h]
  __int64 v156; // [rsp+108h] [rbp-F0h]
  __int64 v157; // [rsp+110h] [rbp-E8h]
  unsigned int v158; // [rsp+118h] [rbp-E0h]
  unsigned int v159; // [rsp+11Ch] [rbp-DCh]
  unsigned int v160; // [rsp+120h] [rbp-D8h]
  unsigned int v161; // [rsp+124h] [rbp-D4h]
  int v162[2]; // [rsp+128h] [rbp-D0h]
  int v163; // [rsp+130h] [rbp-C8h]
  __int64 v164; // [rsp+138h] [rbp-C0h]
  _SLIST_ENTRY *v165; // [rsp+140h] [rbp-B8h]
  void *v166; // [rsp+148h] [rbp-B0h]
  PVOID v167; // [rsp+150h] [rbp-A8h]
  int v168; // [rsp+158h] [rbp-A0h]
  __int64 v169; // [rsp+160h] [rbp-98h]
  unsigned int v170; // [rsp+168h] [rbp-90h]
  __int64 v171; // [rsp+170h] [rbp-88h]
  __int64 *v172; // [rsp+178h] [rbp-80h]
  int v173; // [rsp+180h] [rbp-78h]
  const void *v174[3]; // [rsp+188h] [rbp-70h] BYREF
  _BYTE v175[16]; // [rsp+1A0h] [rbp-58h] BYREF

  v174[2] = &v124;
  Source2 = a4;
  v10 = a3;
  *(_QWORD *)v162 = a1;
  v157 = a2;
  v148 = a3;
  Src = a4;
  v138 = a10;
  v166 = a10;
  v156 = *(_QWORD *)(a2 + 88);
  v155 = v156;
  v13 = 0;
  v140 = 0;
  v132 = 0;
  Bcb = 0LL;
  v167 = 0LL;
  *(_DWORD *)&v147.Length = 0;
  v147.Buffer = (PWCH)v175;
  v14 = (LARGE_INTEGER *)a10[1];
  v151 = (__int64)v14;
  v171 = (__int64)v14;
  v15 = *a10;
  v164 = v15;
  v133 = *(_DWORD *)v15;
  v154 = v133;
  v130 = *(_BYTE *)(v15 + 8);
  if ( v130 )
  {
    if ( *(_DWORD *)(v15 + 44) )
    {
      v123 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 200756, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)0x3200031034LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 200756LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v123, a2, 200756LL);
    }
    v16 = *(_DWORD *)(v15 + 40);
  }
  else
  {
    v16 = *(_DWORD *)(v15 + 16);
  }
  v158 = v16;
  v159 = v16;
  if ( a6 )
  {
    v19 = Length;
    v142 = Length + v10;
    v17 = Length + v10 - v16;
    LODWORD(v131) = v17;
    v18 = ((Length + v10 + 7) & 0xFFFFFFF8) - ((v16 + 7) & 0xFFFFFFF8);
    v139 = v18;
    v168 = v18;
    if ( (unsigned int)Length + v10 > *(_DWORD *)(v156 + 352) )
    {
      v13 = 1;
      v140 = 1;
    }
  }
  else
  {
    v142 = v16;
    v17 = 0;
    LODWORD(v131) = 0;
    v18 = 0;
    v139 = 0;
    v168 = 0;
    v19 = Length;
  }
  if ( !a4 )
  {
    if ( v10 < v16 )
      goto LABEL_7;
    v47 = v19 + v10 - v16;
    v10 += v19;
    v148 = v10;
    v19 = 0;
    LODWORD(Length) = 0;
LABEL_77:
    v132 = v47;
    goto LABEL_7;
  }
  if ( v10 > v16 )
  {
    v47 = v10 - v16;
    goto LABEL_77;
  }
LABEL_7:
  if ( !v130 && !v13 )
  {
    PoolWithTag = v14[3].HighPart - v14[3].LowPart;
    if ( v18 <= (int)PoolWithTag
      || (PoolWithTag = (unsigned int)(v17 + *(_DWORD *)(v15 + 4)), (unsigned int)PoolWithTag < *(_DWORD *)(v156 + 336)) )
    {
      if ( v18 > 0 || v17 && v133 != 128 )
      {
        v48 = 2 * *(unsigned __int8 *)(v15 + 9);
        v147.MaximumLength = v48;
        v147.Length = v48;
        if ( v48 > 0x10u )
        {
          PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)528, v48, 0x4146744Eu);
          v147.Buffer = (PWCH)PoolWithTag;
          v48 = v147.Length;
        }
        else
        {
          PoolWithTag = (__int64)v175;
        }
        if ( v48 )
          memmove((void *)PoolWithTag, (const void *)(v15 + *(unsigned __int16 *)(v15 + 10)), v48);
      }
      if ( (int)v139 > 0 )
      {
        v44 = 1;
        do
        {
          if ( !v44 )
          {
            v45 = v138;
            NtfsCleanupAttributeContext(PoolWithTag, v138);
            memset(v45, 0, 0x58uLL);
            LODWORD(v127) = 0;
            if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v133, &v147, 0LL, 0, 0LL, v127, (__int64)v45) )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 200920, v46, a2 + 8, a2);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x33000310D8LL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 200920LL);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200920LL);
            }
            v15 = *v45;
            v164 = v15;
            if ( v133 == 32 )
            {
              if ( *(_BYTE *)(v15 + 8) )
                goto LABEL_64;
              v16 = *(_DWORD *)(v15 + 16);
              v158 = v16;
              if ( v16 > v159 )
              {
                v142 += v16 - v159;
                v10 += v16 - v159;
                v148 = v10;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v16 - v159,
                  v142,
                  v10,
                  v19,
                  v16,
                  v132);
                v159 = v16;
                if ( v142 > *(_DWORD *)(v156 + 352) )
                {
                  local_unwind_0();
LABEL_64:
                  NtfsAttachCorruption_BadFRS(a1, 2, 200949, v46, a2 + 8, a2);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x34000310F5LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 200949LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200949LL);
                }
              }
            }
          }
          v130 = 0;
          v107 = NtfsChangeAttributeSize(
                   a1,
                   a2,
                   (*(unsigned __int16 *)(v15 + 20) + v142 + 7) & 0xFFFFFFF8,
                   (__int64 *)v138) == 0;
          v44 = 0;
        }
        while ( v107 );
        v22 = v138;
        v151 = *((_QWORD *)v138 + 1);
        v171 = v151;
        v15 = *(_QWORD *)v138;
        v164 = *(_QWORD *)v138;
      }
      else
      {
        if ( *((_QWORD *)v138 + 6) )
          v21 = *(unsigned int *)(*((_QWORD *)v138 + 4) + 16LL);
        else
          v21 = *(unsigned int *)(a2 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
          v21 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
          *(unsigned int *)(*(_QWORD *)(a2 + 88) + 352LL),
          (char *)v138 + 16);
        if ( Source2 )
        {
          v170 = RtlCompareMemory((const void *)(v15 + v10 + *(unsigned __int16 *)(v15 + 20)), Source2, v19);
          Source2 = (char *)Source2 + v170;
          Src = Source2;
          v10 += v170;
          v148 = v10;
          v19 -= v170;
        }
        v22 = v138;
      }
      v23 = v15 - v151;
      v139 = v15 - v151;
      v173 = v15 - v151;
      v24 = v132;
      if ( v132 )
      {
        v37 = v16 + *(unsigned __int16 *)(v15 + 20);
        v150 = v37;
        v160 = v37;
        if ( *((_QWORD *)v22 + 6) )
          v38 = *(unsigned int *)(*((_QWORD *)v22 + 4) + 16LL);
        else
          v38 = *(unsigned int *)(a2 + 8);
        v39 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v156 + 48),
                *((void **)v22 + 2),
                7,
                0LL,
                v132,
                7,
                0LL,
                0,
                v38 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                v23,
                v37,
                *(_DWORD *)(v156 + 352));
        v40 = v151;
        *(LARGE_INTEGER *)(v151 + 8) = v39;
        v126[0] = 1;
        NtfsRestartChangeValue(v40, v139, v150, 0LL, v132, *(_DWORD *)v126);
        v24 = v132;
        v23 = v139;
      }
      if ( !v19 )
      {
        v36 = (int)v131;
        if ( v24 )
        {
LABEL_30:
          if ( v36 )
          {
            if ( v133 != 128 )
            {
              Scb = NtfsCreateScb(a1, a2, v133, (const void **)&v147, 1, 0LL, 0LL);
              if ( Scb )
                *((_DWORD *)&Scb[11].Next + 2) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_71;
        }
        if ( !(_DWORD)v131 )
        {
LABEL_71:
          if ( (_BYTE *)v147.Buffer != v175 )
            ExFreePoolWithTag(v147.Buffer, 0);
          return;
        }
      }
      v25 = v10 + *(unsigned __int16 *)(v15 + 20);
      v160 = v25;
      if ( v10 >= v16 )
      {
        v26 = 0LL;
        v172 = 0LL;
        v27 = 0;
      }
      else
      {
        v26 = (__int64 *)(v15 + v25);
        v172 = v26;
        if ( (_DWORD)v131 )
          v27 = v16 - v10;
        else
          v27 = v19;
      }
      v150 = v27;
      v28 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
      if ( *((_QWORD *)v138 + 6) )
        v29 = *(unsigned int *)(*((_QWORD *)v138 + 4) + 16LL);
      else
        v29 = *(unsigned int *)(a2 + 8);
      v129 = *(_DWORD *)(v156 + 352);
      v30 = v160;
      v31 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v156 + 48),
              *((void **)v138 + 2),
              7,
              (__int64 *)Source2,
              v19,
              7,
              v26,
              v27,
              v29 << v28,
              v23,
              v160,
              v129);
      v32 = v151;
      *(LARGE_INTEGER *)(v151 + 8) = v31;
      LODWORD(v156) = (_DWORD)v131 != 0;
      v33 = 0;
      v134 = 0;
      v34 = v32 + v139;
      if ( (_DWORD)v131 )
      {
        v132 = (v19 + v30 + 7) & 0xFFFFFFF8;
        if ( v132 < *(_DWORD *)(v34 + 4) )
        {
          v134 = 1;
          if ( v19 )
          {
            v43 = (void *)(v34 + v30);
            if ( Source2 )
              memmove(v43, Source2, v19);
            else
              memset(v43, 0, v19);
          }
        }
        memmove(
          (void *)(v34 + v132),
          (const void *)(v34 + *(unsigned int *)(v34 + 4)),
          *(_DWORD *)(v32 + 24) - *(_DWORD *)(v34 + 4) - v139);
        v42 = v132;
        *(_DWORD *)(v32 + 24) += v132 - *(_DWORD *)(v34 + 4);
        *(_DWORD *)(v34 + 4) = v42;
        *(_DWORD *)(v34 + 16) = (unsigned __int16)(v30 + v19 - *(_WORD *)(v34 + 20));
        v33 = v134;
      }
      if ( !v33 )
      {
        v35 = (void *)(v34 + v30);
        if ( Source2 )
          memmove(v35, Source2, v19);
        else
          memset(v35, 0, v19);
      }
      v36 = (int)v131;
      goto LABEL_30;
    }
  }
  v49 = v164;
  LOWORD(v174[0]) = 2 * *(unsigned __int8 *)(v164 + 9);
  WORD1(v174[0]) = v174[0];
  v174[1] = (const void *)(v164 + *(unsigned __int16 *)(v164 + 10));
  v50 = v157;
  v51 = *(_QWORD *)v162;
  v52 = NtfsCreateScb(*(__int64 *)v162, v157, *(_DWORD *)v164, v174, 0, 0LL, v153);
  v131 = v52;
  v53 = NtfsSnapshotScb(v51, (__int64)v52);
  LOBYTE(v56) = 0;
  v133 = v56;
  v135 = 0;
  v136 = 0;
  v137 = 0;
  LOBYTE(v53) = 0;
  v132 = v53;
  v141 = 0;
  v57 = &v52[11].Next + 1;
  if ( (*(_DWORD *)(&v52[11].Next + 1) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v51, (__int64)v52, v49, v55);
    NtfsSnapshotScb(v51, (__int64)v52);
    LOBYTE(v56) = v133;
  }
  v58 = v142;
  if ( a6 && v142 > LODWORD(v131[2].Next) )
  {
    v56 = (unsigned __int8)v56;
    if ( v154 == 32 )
      v56 = 1;
    v133 = v56;
    v135 = v56;
  }
  v165 = (_SLIST_ENTRY *)v142;
  Source2 = (void *)(v142 - (unsigned __int64)v131[2].Next);
  v151 = v148;
  if ( *(_BYTE *)(v49 + 8) )
  {
    LOBYTE(v54) = 1;
    NtfsCreateInternalAttributeStream(v51, (_DWORD)v131, v54, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v51, v50, (int *)v49, a8, v166);
    v49 = *(_QWORD *)v166;
    v164 = *(_QWORD *)v166;
  }
  if ( *(_DWORD *)(v49 + 44) )
  {
    NtfsAttachCorruption_BadFRS(v51, 2, 201345, v60, v50 + 8, v50);
    NtfsAttachRepairInfoPriv(v51, 256, v49, (_LIST_ENTRY *)0x3500031281LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v51, 0xC0000102, 201345LL);
    NtfsRaiseStatusInternal(v51, -1073741566, v50 + 8, v50, 201345LL);
  }
  v61 = *(_DWORD *)(v49 + 40);
  if ( v58 <= v61 )
  {
    v62 = *(_DWORD *)(v155 + 348);
    if ( v62 <= v61 - v58 && (LODWORD(v131[15].Next) != 32 || 2 * (v62 + v58) < v61) )
      v136 = 1;
    goto LABEL_94;
  }
  if ( a9 )
  {
    if ( !v147.Length )
    {
      v98 = *(_BYTE *)(v49 + 9);
      if ( v98 )
      {
        v99 = 2 * v98;
        v147.MaximumLength = v99;
        v147.Length = v99;
        if ( v99 > 0x10u )
        {
          v147.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, v99, 0x4146744Eu);
          v99 = v147.Length;
        }
        if ( v99 )
          memmove(v147.Buffer, (const void *)(v49 + *(unsigned __int16 *)(v49 + 10)), v99);
      }
    }
    v137 = 1;
  }
  v100 = *(_DWORD *)(v49 + 40);
  v101 = v58 - v100;
  v102 = v101;
  v169 = v101;
  if ( LODWORD(v131[15].Next) == 32 )
  {
    if ( v100 <= 0x4000 )
    {
      if ( v100 <= 0x1000 )
        goto LABEL_197;
      v102 = v101 + 4096LL;
    }
    else
    {
      v102 = v101 + 0x2000LL;
    }
    v169 = v102;
  }
LABEL_197:
  v125 = (*(unsigned int *)(v155 + 472) + v102) >> *(_BYTE *)(v155 + 480);
  v103 = (__int64)v131;
  NtfsAddAllocation(v51, v125, 0, 0LL);
  if ( (*v57 & 0x10) != 0 )
  {
    *(_QWORD *)(v50 + 144) = *(_QWORD *)(v103 + 456);
    *(_DWORD *)(v50 + 168) |= 0x40000000u;
  }
LABEL_94:
  v63 = Length;
  v64 = Src;
  if ( (_DWORD)Length && Src || a6 && a7 )
  {
    v65 = *((_QWORD *)&v131[2].Next + 1);
    if ( v151 < v65 )
    {
      v66 = 0;
      v161 = 0;
      v130 = 1;
    }
    else
    {
      v66 = v151 - v65;
      v161 = v151 - v65;
      v130 = 0;
    }
    if ( a7 )
    {
      v67 = v65 & 0xFFF;
      v149 = v67;
      v138 = (void *)(v65 & 0xFFFFFFFFFFFFF000uLL);
      while ( v66 )
      {
        v82 = 4096 - v67;
        if ( 4096 - v67 > v66 )
          v82 = v66;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v51, (__int64)v131, (LARGE_INTEGER)v138, v82 + v67, &Bcb, &v146);
        v146 = (char *)v146 + v67;
        v83 = (char *)v138;
        NtfsWriteLog(v51, (__int64)v131, Bcb, 8, 0LL, v82, 0, 0LL, 0, (__int64)v138, v67, 0, v82 + v67);
        memset(v146, 0, v82);
        v66 -= v82;
        v161 = v66;
        v138 = v83 + 4096;
        v67 = 0;
        v149 = 0;
      }
      v138 = (void *)(v151 & 0xFFFFFFFFFFFFF000uLL);
      v68 = v151 & 0xFFF;
      v149 = v68;
      v69 = Length;
      v70 = Length;
      v145 = Length;
      if ( v130 )
      {
        v71 = *((_QWORD *)&v131[2].Next + 1) - v151;
        v163 = *((_DWORD *)&v131[2].Next + 2) - v151;
        if ( (_BYTE)v133 && (unsigned int)Length + v68 > 0x1000 )
        {
          v72 = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)Length, 0x4146744Eu);
          v167 = (PVOID)v72;
          memmove((void *)v72, Src, (unsigned int)Length);
          Src = (void *)v72;
          v135 = 0;
          v70 = Length;
          v69 = Length;
        }
        else
        {
          v72 = (unsigned __int64)Src;
        }
        if ( !a6 )
        {
          if ( (unsigned int)v71 > v69 )
            LODWORD(v71) = v69;
          v163 = v71;
        }
        while ( (_DWORD)v71 )
        {
          v84 = 4096 - v68;
          v85 = 4096 - v68;
          if ( 4096 - v68 > v70 )
            v85 = v70;
          if ( v84 >= (unsigned int)v71 )
            v84 = v71;
          if ( v84 > v85 )
            v133 = v84 + v68;
          else
            v133 = v85 + v68;
          *(_QWORD *)v162 = v72 & -(__int64)(v85 != 0);
          v139 = v85 != 0 ? 8 : 0;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsPinStream(v51, (__int64)v131, (LARGE_INTEGER)v138, v133, &Bcb, &v146);
          v146 = (char *)v146 + v68;
          LOWORD(v128) = v68;
          v86 = (char *)v138;
          NtfsWriteLog(
            v51,
            (__int64)v131,
            Bcb,
            v139,
            *(__int64 **)v162,
            v85,
            8,
            (__int64 *)v146,
            v84,
            (__int64)v138,
            v128,
            0,
            v133);
          v87 = (char *)Src;
          if ( v85 )
            memmove(v146, Src, v85);
          LODWORD(v71) = v71 - v84;
          v163 = v71;
          v70 = v145 - v85;
          v145 -= v85;
          v138 = v86 + 4096;
          v68 = 0;
          v149 = 0;
          v72 = (unsigned __int64)&v87[v85];
          Src = (void *)v72;
        }
      }
      v73 = (char *)v138;
      while ( v70 )
      {
        v104 = 4096 - v68;
        if ( 4096 - v68 > v70 )
          v104 = v70;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v51, (__int64)v131, (LARGE_INTEGER)v73, v104, &Bcb, &v146);
        v146 = (char *)v146 + v68;
        NtfsWriteLog(v51, (__int64)v131, Bcb, 8, (__int64 *)Src, v104, 0, 0LL, 0, (__int64)v73, v68, 0, v104 + v68);
        v105 = (char *)Src;
        memmove(v146, Src, v104);
        v70 = v145 - v104;
        v145 -= v104;
        v73 += 4096;
        v138 = v73;
        v68 = 0;
        v149 = 0;
        Src = &v105[v104];
      }
    }
    else
    {
      if ( v66 )
      {
        NtfsCheckpointCurrentTransaction(v51);
        v125 = v66;
        if ( !(unsigned __int8)NtfsZeroData(v51, v131, *((_QWORD *)&v131[16].Next + 1)) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v51, 0xC00000D8, 201871LL);
          NtfsRaiseStatusInternal(v51, -1073741608, 0, 0, 201871LL);
        }
        v63 = Length;
      }
      LOBYTE(v60) = *(_BYTE *)(v51 + 8) & 1;
      if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)&v131[16].Next + 1), &v151, v63, v60, v64, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v51, 0xC00000D8, 201883LL);
        NtfsRaiseStatusInternal(v51, -1073741608, 0, 0, 201883LL);
      }
    }
    v74 = (char *)(v151 + (unsigned int)Length);
    v75 = (__int64)v131;
    if ( (__int64)v74 <= *((_QWORD *)&v131[2].Next + 1) )
    {
      v60 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_123;
    }
    if ( (*(_DWORD *)(&v131[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201901LL);
    v76 = *(_DWORD *)(v75 + 184);
    if ( (v76 & 0x20000) == 0 )
      goto LABEL_119;
    v106 = (__int64)v131;
    *(_QWORD *)v162 = v131;
    Next = (signed __int64)v131[28].Next;
    if ( Next >= (__int64)v74 )
    {
      if ( *(_QWORD *)(v75 + 40) <= (__int64)v74 )
      {
LABEL_119:
        v60 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_120:
        *(_QWORD *)(v75 + 40) = v74;
        v77 = (unsigned __int8)v132;
        if ( a7 )
          v77 = 1;
        v132 = v77;
        v141 = v77;
        _InterlockedOr((volatile signed __int32 *)(v75 + 184), 4u);
LABEL_123:
        if ( !a6 )
          goto LABEL_124;
        v88 = (__int64)v131;
        if ( (*(_DWORD *)(&v131[11].Next + 1) & 0x200) != 0 && NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201927LL);
          v60 = 0x7FFFFFFFFFFFFFFFLL;
        }
        v89 = *(_DWORD *)(v88 + 184);
        if ( (v89 & 0x20000) == 0 )
          goto LABEL_160;
        v109 = (__int64)v131;
        Next = (signed __int64)v131[28].Next;
        if ( Next >= (__int64)v74 )
        {
          if ( *(_QWORD *)(v75 + 40) <= (__int64)v74 )
          {
LABEL_160:
            *(_QWORD *)(v75 + 40) = v74;
            goto LABEL_124;
          }
          if ( v131[17].Next[1].Next && v74 != (char *)0x7FFFFFFFFFFFFFFFLL )
          {
            v111 = (unsigned __int64)(v74 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v111 < Next )
            {
              if ( (v89 & 0x200) != 0 && Next != v111 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201927LL);
              *(_QWORD *)(v109 + 448) = v111;
            }
            goto LABEL_160;
          }
          if ( (v89 & 0x200) == 0 )
          {
LABEL_258:
            *(_QWORD *)(v109 + 448) = v74;
            goto LABEL_160;
          }
          v110 = Next == (_QWORD)v74;
        }
        else
        {
          v110 = (v89 & 0x200) == 0;
        }
        if ( !v110 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201927LL);
        goto LABEL_258;
      }
      if ( v131[17].Next[1].Next )
      {
        v60 = 0x7FFFFFFFFFFFFFFFLL;
        if ( v74 == (char *)0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (v76 & 0x200) != 0 && Next != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201901LL);
            v60 = 0x7FFFFFFFFFFFFFFFLL;
          }
          *(_QWORD *)(v106 + 448) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v108 = (unsigned __int64)(v74 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v108 < Next )
          {
            if ( (v76 & 0x200) != 0 && Next != v108 && NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201901LL);
              v60 = 0x7FFFFFFFFFFFFFFFLL;
            }
            *(_QWORD *)(*(_QWORD *)v162 + 448LL) = v108;
          }
        }
        goto LABEL_120;
      }
      if ( (v76 & 0x200) == 0 )
      {
LABEL_241:
        *(_QWORD *)(v106 + 448) = v74;
        goto LABEL_119;
      }
      v107 = Next == (_QWORD)v74;
    }
    else
    {
      v107 = (v76 & 0x200) == 0;
    }
    if ( !v107 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201901LL);
    goto LABEL_241;
  }
LABEL_124:
  if ( !a6 )
  {
    v78 = (signed __int64)v165;
    v79 = v155;
LABEL_126:
    v80 = v157;
    goto LABEL_127;
  }
  v90 = (__int64)v131;
  v91 = *((_DWORD *)&v131[11].Next + 2);
  if ( (v91 & 0x20000) != 0 && (__int64)v131[2].Next < (__int64)v165 )
  {
    v112 = v131[28].Next;
    if ( (__int64)v165 < (__int64)v112 )
      v112 = v165;
    if ( (__int64)v112 > *((_QWORD *)&v131[2].Next + 1) )
    {
      if ( (v91 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201933LL);
      Next = *(unsigned int *)(v90 + 184);
      if ( (Next & 0x20000) == 0 )
        goto LABEL_284;
      v113 = *(_QWORD *)(v90 + 448);
      if ( v113 >= (__int64)v112 )
      {
        if ( *(_QWORD *)(v90 + 40) <= (__int64)v112 )
        {
LABEL_284:
          *(_QWORD *)(v90 + 40) = v112;
          goto LABEL_163;
        }
        if ( v131[17].Next[1].Next && v112 != (_SLIST_ENTRY *)0x7FFFFFFFFFFFFFFFLL )
        {
          v115 = ((unsigned __int64)&v112[255].Next + 15) & 0xFFFFFFFFFFFFF000uLL;
          if ( v115 < v113 )
          {
            if ( (Next & 0x200) != 0 && v113 != v115 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201933LL);
            *(_QWORD *)(v90 + 448) = v115;
          }
          goto LABEL_284;
        }
        if ( (Next & 0x200) == 0 )
        {
LABEL_283:
          *(_QWORD *)(v90 + 448) = v112;
          goto LABEL_284;
        }
        v114 = v113 == (_QWORD)v112;
      }
      else
      {
        v114 = (*(_DWORD *)(v90 + 184) & 0x200) == 0;
      }
      if ( !v114 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201933LL);
      goto LABEL_283;
    }
  }
LABEL_163:
  v78 = (signed __int64)v165;
  v131[2].Next = v165;
  if ( !a7 )
    goto LABEL_169;
  if ( (*(_DWORD *)(v90 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201936LL);
  v92 = *(_DWORD *)(v90 + 184);
  if ( (v92 & 0x20000) != 0 )
  {
    v116 = (__int64)v131;
    v117 = (signed __int64)v131[28].Next;
    if ( v117 >= v78 )
    {
      if ( *((_QWORD *)&v131[2].Next + 1) <= v78 )
        goto LABEL_168;
      if ( v131[17].Next[1].Next && v78 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v119 = (v78 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v119 < v117 )
        {
          if ( (v92 & 0x200) != 0 && v117 != v119 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201936LL);
          *(_QWORD *)(v116 + 448) = v119;
        }
        goto LABEL_168;
      }
      if ( (v92 & 0x200) == 0 )
      {
LABEL_301:
        *(_QWORD *)(v116 + 448) = v78;
        goto LABEL_168;
      }
      v118 = v117 == v78;
    }
    else
    {
      v118 = (*(_DWORD *)(v90 + 184) & 0x200) == 0;
    }
    if ( !v118 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201936LL);
    goto LABEL_301;
  }
LABEL_168:
  *((_QWORD *)&v131[2].Next + 1) = v78;
LABEL_169:
  v79 = v155;
  if ( v154 != 32 )
    goto LABEL_126;
  v80 = v157;
  if ( (__int64)Source2 > 0 )
  {
    v93 = *(_QWORD *)(v155 + 104);
    if ( v93 )
    {
      if ( v157 == *(_QWORD *)(v93 + 168) )
      {
        NtfsCheckSecurityFragmentation(v51, v155, Next, v60);
        v79 = v155;
      }
    }
  }
LABEL_127:
  v81 = *((_QWORD *)&v131[2].Next + 1);
  if ( v81 < (__int64)v131[28].Next && (*((_BYTE *)&v131[27].Next + 12) || ((__int64)v131[31].Next & 1) != 0) )
    v131[28].Next = (_SLIST_ENTRY *)v81;
  if ( v136 )
  {
    if ( LODWORD(v131[15].Next) == 32 )
      v165 = (_SLIST_ENTRY *)(*(unsigned int *)(v79 + 348) + v78);
    v120 = (__int64)v131;
    NtfsDeleteAllocation(v51, 0x7FFFFFFFFFFFFFFFLL, 1, 0);
    if ( (*(_DWORD *)(v120 + 184) & 0x10) != 0 )
    {
      *(_QWORD *)(v80 + 144) = *(_QWORD *)(v120 + 456);
      *(_QWORD *)(v80 + 152) = *(_QWORD *)(v120 + 32);
      *(_DWORD *)(v80 + 168) |= 0x40000008u;
    }
    if ( !(_BYTE)v132 )
      goto LABEL_131;
    v126[0] = 1;
    LOBYTE(v125) = 1;
    v97 = 1;
  }
  else
  {
    if ( a6 )
    {
      v94 = (__int64)v131;
      v95 = (_FILE_OBJECT *)*((_QWORD *)&v131[16].Next + 1);
      if ( !v95 )
      {
        if ( a8 )
        {
          v95 = 0LL;
          if ( *(_SLIST_ENTRY **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v51 + 72) + 184LL) + 48LL) + 40LL) == &v131[17].Next[1] )
            v95 = *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(v51 + 72) + 184LL) + 48LL);
        }
        else
        {
          NtfsCreateInternalAttributeStream(v51, (_DWORD)v131, 0, 0, (__int64)L".0", 0LL);
          v95 = *(_FILE_OBJECT **)(v94 + 264);
        }
      }
      v96 = (__int64)v131;
      NtfsSetBothCacheSizes(v51, v95, (struct _CC_FILE_SIZES *)(&v131[1].Next + 1), (__int64)v131);
      if ( (*(_DWORD *)(v96 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(v80 + 152) = *(_QWORD *)(v96 + 32);
        *(_DWORD *)(v80 + 168) |= 8u;
      }
      v97 = v132;
    }
    else
    {
      if ( !(_BYTE)v132 )
        goto LABEL_131;
      v97 = 1;
    }
    v126[0] = 1;
    LOBYTE(v125) = 1;
  }
  NtfsWriteFileSizes(v51, (__int64)v131, 0LL, v97, v125, v126[0]);
LABEL_131:
  if ( v137 )
  {
    v121 = v166;
    NtfsCleanupAttributeContext(v81, v166);
    memset(v121, 0, 0x58uLL);
    LODWORD(v127) = 0;
    if ( !NtfsLookupInFileRecord(v51, v80, (_DWORD *)(v80 + 8), v154, &v147, 0LL, 0, 0LL, v127, (__int64)v121) )
    {
      NtfsAttachCorruption_BadFRS(v51, 2, 202114, v122, v80 + 8, v80);
      NtfsAttachRepairInfoPriv(v51, 256, 0LL, (_LIST_ENTRY *)0x3600031582LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v51, 0xC0000102, 202114LL);
      NtfsRaiseStatusInternal(v51, -1073741566, v80 + 8, v80, 202114LL);
    }
  }
  if ( v167 )
    ExFreePoolWithTag(v167, 0);
  if ( (_BYTE *)v147.Buffer != v175 )
    ExFreePoolWithTag(v147.Buffer, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
}
