/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C00EB1B8
 * Callers:
 *     NtfsResidentWrite @ 0x1C00020A4 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0002894 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C003FADC (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C0096418 (NtfsZeroRangeInStream.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E8614 (NtfsUpdateStandardInformation.c)
 *     NtOfsSetLength @ 0x1C00E8FC8 (NtOfsSetLength.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsReplaceFileEas @ 0x1C0100C04 (NtfsReplaceFileEas.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C010D920 (NtfsUpdateFileRecordUsn.c)
 *     NtfsCreateIndex @ 0x1C0114954 (NtfsCreateIndex.c)
 *     NtfsAddToAttributeList @ 0x1C01174BC (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01198C8 (NtfsDeleteFromAttributeList.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C012E048 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012E778 (TxfUpdateTopsMetadataStream.c)
 *     TxfInitializeTopsStream @ 0x1C01316E8 (TxfInitializeTopsStream.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0147EAC (NtfsUpdateVolumeInfo.c)
 *     NtfsGrowStandardInformation @ 0x1C0176AEC (NtfsGrowStandardInformation.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C017974C (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0179BA8 (NtfsUpdateFileNameFlags.c)
 *     UpdateAttributeListEntry @ 0x1C017A7FC (UpdateAttributeListEntry.c)
 *     NtfsResizeCorruptLog @ 0x1C018189C (NtfsResizeCorruptLog.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A420C (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C01AB8F0 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B4638 (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C01C8BB8 (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CE328 (TxfMoveAttrToDifferentFile.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 *     NtfsDeleteUsnWorker @ 0x1C01FF560 (NtfsDeleteUsnWorker.c)
 *     NtfsSetFsLabelInfo @ 0x1C0202B98 (NtfsSetFsLabelInfo.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     _local_unwind_0 @ 0x1C002761A (_local_unwind_0.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsRestartChangeValue @ 0x1C009DD1C (NtfsRestartChangeValue.c)
 *     NtfsConvertToNonresident @ 0x1C009F400 (NtfsConvertToNonresident.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00A1150 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DF250 (NtfsUpdateScbFromAttribute.c)
 *     NtfsDeleteAllocation @ 0x1C00E1D38 (NtfsDeleteAllocation.c)
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsChangeAttributeSize @ 0x1C00E4BEC (NtfsChangeAttributeSize.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPinStream @ 0x1C00EA0F0 (NtfsPinStream.c)
 *     NtfsPinMappedData @ 0x1C00EB150 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     NtfsZeroData @ 0x1C0113F74 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C01496A0 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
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
  __int64 v14; // r8
  __int64 v15; // rsi
  unsigned int v16; // ebx
  int v17; // ebx
  unsigned int v18; // r12d
  unsigned int v19; // r10d
  int v20; // edx
  unsigned int v21; // ecx
  __int64 PoolWithTag; // rcx
  USHORT v23; // ax
  char v24; // al
  _QWORD *v25; // rsi
  int v26; // r9d
  _QWORD *v27; // rdx
  __int64 v28; // r8
  __int16 v29; // r10
  unsigned int v30; // r8d
  unsigned int v31; // r11d
  __int64 v32; // r9
  __int64 v33; // rax
  __int64 v34; // rcx
  unsigned int v35; // eax
  unsigned int v36; // ecx
  __int64 v37; // r9
  unsigned int v38; // ebx
  char v39; // cl
  __int64 v40; // r8
  __int64 v41; // rsi
  __int64 v42; // rax
  __int64 v43; // r13
  char v44; // cl
  __int64 v45; // rbx
  void *v46; // rcx
  unsigned int v47; // ecx
  void *v48; // rcx
  PSLIST_ENTRY Scb; // rax
  __int64 v50; // rbx
  __int64 v51; // r15
  __int64 v52; // r14
  PSLIST_ENTRY v53; // rsi
  __int64 v54; // rax
  signed __int64 v55; // r9
  unsigned int v56; // ecx
  _DWORD *v57; // r12
  unsigned int v58; // esi
  int v59; // r9d
  unsigned int v60; // ecx
  unsigned __int8 v61; // al
  USHORT v62; // ax
  unsigned int v63; // ecx
  unsigned int v64; // esi
  __int64 v65; // r8
  __int64 v66; // rdx
  char v67; // cl
  __int64 v68; // r9
  _QWORD *v69; // rsi
  __int64 v70; // r9
  unsigned int v71; // edx
  unsigned int v72; // esi
  void *v73; // rbx
  __int64 v74; // rax
  unsigned int v75; // r15d
  unsigned int v76; // r13d
  unsigned int v77; // r12d
  char *v78; // rbx
  unsigned int v79; // r13d
  unsigned int v80; // esi
  unsigned int v81; // ecx
  __int64 v82; // r12
  char *v83; // rsi
  char *v84; // rbx
  unsigned int v85; // r15d
  unsigned int v86; // eax
  ULONG v87; // esi
  char *v88; // r13
  __int64 v89; // rsi
  ULONG v90; // r12d
  char *v91; // r13
  char *v92; // r15
  signed __int64 v93; // rbx
  void *v94; // rsi
  int v95; // edx
  _QWORD *v96; // r12
  signed __int64 v97; // r8
  bool v98; // zf
  signed __int64 v99; // r12
  unsigned int v100; // eax
  _DWORD *v101; // r13
  int v102; // edx
  _QWORD *v103; // r13
  signed __int64 v104; // r8
  bool v105; // zf
  signed __int64 v106; // r12
  _DWORD *v107; // rsi
  int v108; // eax
  signed __int64 v109; // rbx
  int v110; // r8d
  signed __int64 v111; // rdx
  bool v112; // zf
  signed __int64 v113; // r12
  signed __int64 v114; // r12
  int v115; // edx
  _QWORD *v116; // r13
  signed __int64 v117; // rcx
  bool v118; // zf
  signed __int64 v119; // rbx
  __int64 v120; // rdx
  __int64 v121; // r15
  __int64 v122; // rax
  __int64 v123; // rcx
  __int64 v124; // r9
  _QWORD *v125; // rsi
  void *v126; // rbx
  _FILE_OBJECT *v127; // rdx
  _QWORD *v128; // rsi
  void *v129; // rsi
  int v130; // r9d
  __int64 v131; // [rsp+0h] [rbp-1F8h] BYREF
  void *v132; // [rsp+20h] [rbp-1D8h]
  char v133[8]; // [rsp+28h] [rbp-1D0h]
  char v134[8]; // [rsp+30h] [rbp-1C8h]
  size_t v135; // [rsp+40h] [rbp-1B8h]
  int v136; // [rsp+50h] [rbp-1A8h]
  ULONG v137; // [rsp+60h] [rbp-198h]
  char v138; // [rsp+70h] [rbp-188h]
  void *Source2; // [rsp+78h] [rbp-180h]
  unsigned int v140; // [rsp+80h] [rbp-178h]
  char v141; // [rsp+84h] [rbp-174h]
  char v142; // [rsp+85h] [rbp-173h]
  char v143; // [rsp+86h] [rbp-172h]
  char v144; // [rsp+87h] [rbp-171h]
  unsigned int Size; // [rsp+88h] [rbp-170h]
  unsigned int Size_4; // [rsp+8Ch] [rbp-16Ch]
  signed int v147; // [rsp+90h] [rbp-168h]
  void *v148; // [rsp+98h] [rbp-160h]
  char v149; // [rsp+A0h] [rbp-158h]
  char v150; // [rsp+A1h] [rbp-157h]
  unsigned int v151; // [rsp+A4h] [rbp-154h]
  PVOID Bcb; // [rsp+A8h] [rbp-150h] BYREF
  void *Src; // [rsp+B0h] [rbp-148h]
  size_t v154; // [rsp+B8h] [rbp-140h]
  void *v155; // [rsp+C0h] [rbp-138h] BYREF
  UNICODE_STRING v156; // [rsp+C8h] [rbp-130h] BYREF
  unsigned int v157; // [rsp+D8h] [rbp-120h]
  unsigned int v158; // [rsp+E0h] [rbp-118h]
  unsigned int v159; // [rsp+E4h] [rbp-114h]
  __int64 v160; // [rsp+E8h] [rbp-110h] BYREF
  char v161[3]; // [rsp+F1h] [rbp-107h] BYREF
  unsigned int v162; // [rsp+F4h] [rbp-104h]
  __int64 v163; // [rsp+F8h] [rbp-100h]
  __int64 v164; // [rsp+100h] [rbp-F8h]
  int v165[2]; // [rsp+108h] [rbp-F0h]
  int v166[2]; // [rsp+110h] [rbp-E8h]
  unsigned int v167; // [rsp+118h] [rbp-E0h]
  unsigned int v168; // [rsp+11Ch] [rbp-DCh]
  unsigned int v169; // [rsp+120h] [rbp-D8h]
  int v170; // [rsp+124h] [rbp-D4h]
  unsigned int v171; // [rsp+128h] [rbp-D0h]
  int v172[2]; // [rsp+130h] [rbp-C8h]
  signed __int64 v173; // [rsp+138h] [rbp-C0h]
  void *v174; // [rsp+140h] [rbp-B8h]
  PVOID v175; // [rsp+148h] [rbp-B0h]
  int v176; // [rsp+150h] [rbp-A8h]
  __int64 v177; // [rsp+158h] [rbp-A0h]
  unsigned int v178; // [rsp+160h] [rbp-98h]
  __int64 v179; // [rsp+168h] [rbp-90h]
  __int64 v180; // [rsp+170h] [rbp-88h]
  __int64 v181; // [rsp+178h] [rbp-80h]
  int v182; // [rsp+180h] [rbp-78h]
  const void *v183[3]; // [rsp+188h] [rbp-70h] BYREF
  _BYTE v184[16]; // [rsp+1A0h] [rbp-58h] BYREF

  v183[2] = &v131;
  Source2 = a4;
  v10 = a3;
  *(_QWORD *)v166 = a1;
  *(_QWORD *)v165 = a2;
  v157 = a3;
  Src = a4;
  v148 = a10;
  v174 = a10;
  v164 = *(_QWORD *)(a2 + 88);
  v163 = v164;
  v13 = 0;
  v149 = 0;
  v140 = 0;
  Bcb = 0LL;
  v175 = 0LL;
  *(_DWORD *)&v156.Length = 0;
  v156.Buffer = (PWCH)v184;
  v14 = a10[1];
  v160 = v14;
  v179 = v14;
  v15 = *a10;
  *(_QWORD *)v172 = v15;
  Size_4 = *(_DWORD *)v15;
  v162 = Size_4;
  v138 = *(_BYTE *)(v15 + 8);
  if ( v138 )
  {
    if ( *(_DWORD *)(v15 + 44) )
    {
      v17 = a2 + 8;
      NtfsAttachCorruption_BadFRS(a1, 2, 200696, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v15, (_LIST_ENTRY *)0x3200030FF8LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 200696LL);
      NtfsRaiseStatusInternal(a1, -1073741566, v17, a2, 200696LL);
    }
    v16 = *(_DWORD *)(v15 + 40);
  }
  else
  {
    v16 = *(_DWORD *)(v15 + 16);
  }
  v171 = v16;
  v167 = v16;
  if ( a6 )
  {
    v18 = Length;
    v151 = Length + v10;
    v19 = Length + v10 - v16;
    Size = v19;
    v20 = ((Length + v10 + 7) & 0xFFFFFFF8) - ((v16 + 7) & 0xFFFFFFF8);
    v147 = v20;
    v176 = v20;
    if ( (unsigned int)Length + v10 > *(_DWORD *)(v164 + 352) )
    {
      v13 = 1;
      v149 = 1;
    }
  }
  else
  {
    v151 = v16;
    v19 = 0;
    Size = 0;
    v20 = 0;
    v147 = 0;
    v176 = 0;
    v18 = Length;
  }
  if ( a4 )
  {
    if ( v10 > v16 )
    {
      v21 = v10 - v16;
      goto LABEL_17;
    }
  }
  else if ( v10 >= v16 )
  {
    v21 = v18 + v10 - v16;
    v10 += v18;
    v157 = v10;
    v18 = 0;
    LODWORD(Length) = 0;
LABEL_17:
    v140 = v21;
  }
  if ( !v138 && !v13 )
  {
    PoolWithTag = (unsigned int)(*(_DWORD *)(v14 + 28) - *(_DWORD *)(v14 + 24));
    if ( v20 <= (int)PoolWithTag
      || (PoolWithTag = v19 + *(_DWORD *)(v15 + 4), (unsigned int)PoolWithTag < *(_DWORD *)(v164 + 336)) )
    {
      if ( v20 > 0 || v19 && Size_4 != 128 )
      {
        v23 = 2 * *(unsigned __int8 *)(v15 + 9);
        v156.MaximumLength = v23;
        v156.Length = v23;
        if ( v23 <= 0x10u )
        {
          PoolWithTag = (__int64)v184;
        }
        else
        {
          PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)528, v23, 0x4146744Eu);
          v156.Buffer = (PWCH)PoolWithTag;
          v23 = v156.Length;
        }
        if ( v23 )
          memmove((void *)PoolWithTag, (const void *)(v15 + *(unsigned __int16 *)(v15 + 10)), v23);
      }
      if ( v147 <= 0 )
      {
        if ( *((_QWORD *)v148 + 6) )
          v28 = *(unsigned int *)(*((_QWORD *)v148 + 4) + 16LL);
        else
          v28 = *(unsigned int *)(a2 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
          (LARGE_INTEGER)(v28 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL)),
          *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL),
          (PVOID *)v148 + 2);
        if ( Source2 )
        {
          v178 = RtlCompareMemory((const void *)(v15 + v10 + *(unsigned __int16 *)(v15 + 20)), Source2, v18);
          Source2 = (char *)Source2 + v178;
          Src = Source2;
          v10 += v178;
          v157 = v10;
          v18 -= v178;
        }
        v27 = v148;
      }
      else
      {
        v24 = 1;
        do
        {
          if ( !v24 )
          {
            v25 = v148;
            NtfsCleanupAttributeContext(PoolWithTag, v148);
            memset(v25, 0, 0x58uLL);
            LODWORD(v135) = 0;
            if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), Size_4, &v156, 0LL, 0, 0LL, v135, (__int64)v25) )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 200860, v26, a2 + 8, a2);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x330003109CLL);
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 200860LL);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200860LL);
            }
            v15 = *v25;
            *(_QWORD *)v172 = v15;
            if ( Size_4 == 32 )
            {
              if ( *(_BYTE *)(v15 + 8) )
                goto LABEL_42;
              v16 = *(_DWORD *)(v15 + 16);
              v171 = v16;
              if ( v16 > v167 )
              {
                v151 += v16 - v167;
                v10 += v16 - v167;
                v157 = v10;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v16 - v167,
                  v151,
                  v10,
                  v18,
                  v16,
                  v140);
                v167 = v16;
                if ( v151 > *(_DWORD *)(v164 + 352) )
                {
                  local_unwind_0();
LABEL_42:
                  NtfsAttachCorruption_BadFRS(a1, 2, 200889, v26, a2 + 8, a2);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x34000310B9LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 200889LL);
                  NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200889LL);
                }
              }
            }
          }
          v138 = 0;
          v98 = NtfsChangeAttributeSize(
                  a1,
                  a2,
                  (*(unsigned __int16 *)(v15 + 20) + v151 + 7) & 0xFFFFFFF8,
                  (__int64 *)v148) == 0;
          v24 = 0;
        }
        while ( v98 );
        v27 = v148;
        v160 = *((_QWORD *)v148 + 1);
        v179 = v160;
        v15 = *(_QWORD *)v148;
        *(_QWORD *)v172 = *(_QWORD *)v148;
      }
      v29 = v15 - v160;
      v147 = v15 - v160;
      v182 = v15 - v160;
      v30 = v140;
      if ( v140 )
      {
        v31 = v16 + *(unsigned __int16 *)(v15 + 20);
        v159 = v31;
        v168 = v31;
        if ( v27[6] )
          v32 = *(unsigned int *)(v27[4] + 16LL);
        else
          v32 = *(unsigned int *)(a2 + 8);
        v33 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v164 + 48),
                v27[2],
                7,
                0LL,
                v140,
                7,
                0LL,
                0,
                v32 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL),
                (unsigned __int16)v15 - (unsigned __int16)v160,
                v31,
                *(_DWORD *)(v164 + 352));
        v34 = v160;
        *(_QWORD *)(v160 + 8) = v33;
        NtfsRestartChangeValue(v34, v147, v159, 0LL, v140, 1);
        v30 = v140;
        v29 = v147;
      }
      if ( !v18 )
      {
        v35 = Size;
        if ( v30 )
        {
LABEL_81:
          if ( v35 )
          {
            if ( Size_4 != 128 )
            {
              Scb = NtfsCreateScb(a1, a2, Size_4, (const void **)&v156, 1, 0LL, 0LL);
              if ( Scb )
                *((_DWORD *)&Scb[11].Next + 2) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_85;
        }
        if ( !Size )
        {
LABEL_85:
          if ( (_BYTE *)v156.Buffer != v184 )
            ExFreePoolWithTag(v156.Buffer, 0);
          return;
        }
      }
      v36 = v10 + *(unsigned __int16 *)(v15 + 20);
      v168 = v36;
      if ( v10 < v16 )
      {
        v37 = v15 + v36;
        v180 = v37;
        if ( Size )
          v38 = v16 - v10;
        else
          v38 = v18;
      }
      else
      {
        v37 = 0LL;
        v180 = 0LL;
        v38 = 0;
      }
      v159 = v38;
      v39 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 484LL);
      if ( *((_QWORD *)v148 + 6) )
        v40 = *(unsigned int *)(*((_QWORD *)v148 + 4) + 16LL);
      else
        v40 = *(unsigned int *)(a2 + 8);
      v137 = *(_DWORD *)(v164 + 352);
      v41 = v168;
      v42 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v164 + 48),
              *((_QWORD *)v148 + 2),
              7,
              (__int64)Source2,
              v18,
              7,
              v37,
              v38,
              v40 << v39,
              v29,
              v168,
              v137);
      v43 = v160;
      *(_QWORD *)(v160 + 8) = v42;
      LODWORD(v164) = Size != 0;
      v44 = 0;
      v141 = 0;
      v45 = v43 + (unsigned int)v147;
      if ( Size )
      {
        v140 = (v18 + v41 + 7) & 0xFFFFFFF8;
        if ( v140 < *(_DWORD *)(v45 + 4) )
        {
          v141 = 1;
          if ( v18 )
          {
            v46 = (void *)(v45 + v41);
            if ( Source2 )
              memmove(v46, Source2, v18);
            else
              memset(v46, 0, v18);
          }
        }
        memmove(
          (void *)(v45 + v140),
          (const void *)(v45 + *(unsigned int *)(v45 + 4)),
          (unsigned int)(*(_DWORD *)(v43 + 24) - *(_DWORD *)(v45 + 4) - v147));
        v47 = v140;
        *(_DWORD *)(v43 + 24) += v140 - *(_DWORD *)(v45 + 4);
        *(_DWORD *)(v45 + 4) = v47;
        *(_DWORD *)(v45 + 16) = (unsigned __int16)(v41 + v18 - *(_WORD *)(v45 + 20));
        v44 = v141;
      }
      if ( !v44 )
      {
        v48 = (void *)(v45 + v41);
        if ( Source2 )
          memmove(v48, Source2, v18);
        else
          memset(v48, 0, v18);
      }
      v35 = Size;
      goto LABEL_81;
    }
  }
  v50 = *(_QWORD *)v172;
  LOWORD(v183[0]) = 2 * *(unsigned __int8 *)(*(_QWORD *)v172 + 9LL);
  WORD1(v183[0]) = v183[0];
  v183[1] = (const void *)(*(_QWORD *)v172 + *(unsigned __int16 *)(*(_QWORD *)v172 + 10LL));
  v51 = *(_QWORD *)v165;
  v52 = *(_QWORD *)v166;
  v53 = NtfsCreateScb(*(__int64 *)v166, *(__int64 *)v165, **(_DWORD **)v172, v183, 0, 0LL, v161);
  Source2 = v53;
  v54 = NtfsSnapshotScb(v52, (__int64)v53);
  LOBYTE(v56) = 0;
  Size_4 = v56;
  v142 = 0;
  v143 = 0;
  v144 = 0;
  LOBYTE(v54) = 0;
  v140 = v54;
  v150 = 0;
  v57 = &v53[11].Next + 1;
  if ( (*(_DWORD *)(&v53[11].Next + 1) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v52, (__int64)v53, v50, v55);
    NtfsSnapshotScb(v52, (__int64)v53);
    LOBYTE(v56) = Size_4;
  }
  v58 = v151;
  if ( a6 && v151 > *((_DWORD *)Source2 + 8) )
  {
    v56 = (unsigned __int8)v56;
    if ( v162 == 32 )
      v56 = 1;
    Size_4 = v56;
    v142 = v56;
  }
  v173 = v151;
  v181 = v151 - *((_QWORD *)Source2 + 4);
  v160 = v157;
  if ( *(_BYTE *)(v50 + 8) )
  {
    NtfsCreateInternalAttributeStream(v52, (__int64)Source2, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v52, v51, v50, a8, (__int64 *)v174);
    v50 = *(_QWORD *)v174;
    *(_QWORD *)v172 = *(_QWORD *)v174;
  }
  if ( *(_DWORD *)(v50 + 44) )
  {
    NtfsAttachCorruption_BadFRS(v52, 2, 201285, v59, v51 + 8, v51);
    NtfsAttachRepairInfoPriv(v52, 256, v50, (_LIST_ENTRY *)0x3500031245LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v52, 0xC0000102, 201285LL);
    NtfsRaiseStatusInternal(v52, -1073741566, v51 + 8, v51, 201285LL);
  }
  v60 = *(_DWORD *)(v50 + 40);
  if ( v58 > v60 )
  {
    if ( a9 )
    {
      if ( !v156.Length )
      {
        v61 = *(_BYTE *)(v50 + 9);
        if ( v61 )
        {
          v62 = 2 * v61;
          v156.MaximumLength = v62;
          v156.Length = v62;
          if ( v62 > 0x10u )
          {
            v156.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, v62, 0x4146744Eu);
            v62 = v156.Length;
          }
          if ( v62 )
            memmove(v156.Buffer, (const void *)(v50 + *(unsigned __int16 *)(v50 + 10)), v62);
        }
      }
      v144 = 1;
    }
    v63 = *(_DWORD *)(v50 + 40);
    v64 = v58 - v63;
    v65 = v64;
    v177 = v64;
    if ( *((_DWORD *)Source2 + 60) != 32 )
      goto LABEL_116;
    if ( v63 <= 0x4000 )
    {
      if ( v63 <= 0x1000 )
        goto LABEL_116;
      v65 = v64 + 4096LL;
    }
    else
    {
      v65 = v64 + 0x2000LL;
    }
    v177 = v65;
LABEL_116:
    v66 = *(unsigned int *)(v163 + 472);
    v67 = *(_BYTE *)(v163 + 480);
    v68 = (v66 + *(_QWORD *)(v50 + 40)) >> v67;
    *(_QWORD *)v134 = 0LL;
    *(_DWORD *)v133 = 0;
    v132 = (void *)((v66 + v65) >> v67);
    v69 = Source2;
    NtfsAddAllocation(v52, *((_FILE_OBJECT **)Source2 + 33), (__int64)Source2, v68, (__int64)v132, 0, 0LL);
    if ( (*v57 & 0x10) != 0 )
    {
      *(_QWORD *)(v51 + 144) = v69[57];
      *(_DWORD *)(v51 + 168) |= 0x40000000u;
    }
    goto LABEL_123;
  }
  v70 = v163;
  v71 = *(_DWORD *)(v163 + 348);
  if ( v71 <= v60 - v58
    && (*((_DWORD *)Source2 + 60) != 32 || v51 != *(_QWORD *)(*(_QWORD *)(v163 + 48) + 168LL) && 2 * (v71 + v58) < v60) )
  {
    v143 = 1;
  }
LABEL_123:
  v72 = Length;
  v73 = Src;
  if ( (_DWORD)Length && Src || a7 && a6 )
  {
    v74 = *((_QWORD *)Source2 + 5);
    if ( v160 < v74 )
    {
      v75 = 0;
      v169 = 0;
      v138 = 1;
    }
    else
    {
      v75 = v160 - v74;
      v169 = v160 - v74;
      v138 = 0;
    }
    if ( a7 )
    {
      v76 = v74 & 0xFFF;
      v158 = v76;
      v148 = (void *)(v74 & 0xFFFFFFFFFFFFF000uLL);
      while ( v75 )
      {
        v77 = 4096 - v76;
        if ( 4096 - v76 > v75 )
          v77 = v75;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v52, (__int64)Source2, (LARGE_INTEGER)v148, v77 + v76, &Bcb, &v155);
        v155 = (char *)v155 + v76;
        v78 = (char *)v148;
        NtfsWriteLog(v52, (_DWORD)Source2, (_DWORD)Bcb, 8, 0LL, v77, 0, 0LL, 0, (__int64)v148, v76, 0, v77 + v76);
        memset(v155, 0, v77);
        v75 -= v77;
        v169 = v75;
        v148 = v78 + 4096;
        v76 = 0;
        v158 = 0;
      }
      v148 = (void *)(v160 & 0xFFFFFFFFFFFFF000uLL);
      v79 = v160 & 0xFFF;
      v158 = v79;
      v80 = Length;
      v81 = Length;
      LODWORD(v154) = Length;
      if ( v138 )
      {
        v82 = *((_QWORD *)Source2 + 5) - v160;
        v170 = *((_DWORD *)Source2 + 10) - v160;
        if ( (_BYTE)Size_4 && (unsigned int)Length + v79 > 0x1000 )
        {
          v83 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)Length, 0x4146744Eu);
          v175 = v83;
          memmove(v83, Src, (unsigned int)Length);
          v84 = v83;
          Src = v83;
          v142 = 0;
          v81 = v154;
          v80 = Length;
        }
        else
        {
          v84 = (char *)Src;
        }
        if ( !a6 )
        {
          if ( (unsigned int)v82 > v80 )
            LODWORD(v82) = v80;
          v170 = v82;
        }
        while ( (_DWORD)v82 )
        {
          v85 = 4096 - v79;
          v86 = 4096 - v79;
          if ( 4096 - v79 > v81 )
            v86 = v81;
          Size = v86;
          if ( v85 >= (unsigned int)v82 )
            v85 = v82;
          v87 = v85 + v79;
          if ( v85 <= v86 )
            v87 = v86 + v79;
          Size_4 = v87;
          if ( v86 )
          {
            v147 = 8;
            *(_QWORD *)v166 = v84;
          }
          else
          {
            v147 = 0;
            *(_QWORD *)v166 = 0LL;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsPinStream(v52, (__int64)Source2, (LARGE_INTEGER)v148, v87, &Bcb, &v155);
          v155 = (char *)v155 + v79;
          LOWORD(v136) = v79;
          v88 = (char *)v148;
          NtfsWriteLog(
            v52,
            (_DWORD)Source2,
            (_DWORD)Bcb,
            v147,
            *(__int64 *)v166,
            Size,
            8,
            (__int64)v155,
            v85,
            (__int64)v148,
            v136,
            0,
            Size_4);
          v89 = Size;
          if ( Size )
            memmove(v155, v84, Size);
          LODWORD(v82) = v82 - v85;
          v170 = v82;
          v81 = v154 - v89;
          LODWORD(v154) = v154 - v89;
          v148 = v88 + 4096;
          v79 = 0;
          v158 = 0;
          v84 += v89;
          Src = v84;
        }
      }
      else
      {
        v84 = (char *)Src;
      }
      while ( v81 )
      {
        v90 = 4096 - v79;
        if ( 4096 - v79 > v81 )
          v90 = v81;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v52, (__int64)Source2, (LARGE_INTEGER)v148, v90, &Bcb, &v155);
        v155 = (char *)v155 + v79;
        v137 = v90 + v79;
        LOWORD(v136) = v79;
        v91 = (char *)v148;
        NtfsWriteLog(v52, (_DWORD)Source2, (_DWORD)Bcb, 8, (__int64)v84, v90, 0, 0LL, 0, (__int64)v148, v136, 0, v137);
        v92 = (char *)Src;
        memmove(v155, Src, v90);
        v81 = v154 - v90;
        LODWORD(v154) = v154 - v90;
        v148 = v91 + 4096;
        v79 = 0;
        v158 = 0;
        v84 = &v92[v90];
        Src = v84;
      }
      v72 = Length;
    }
    else
    {
      if ( v75 )
      {
        NtfsCheckpointCurrentTransaction(v52);
        v132 = (void *)v75;
        if ( !(unsigned __int8)NtfsZeroData(v52, (int)Source2, *((PFILE_OBJECT *)Source2 + 33), v75) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v52, 0xC00000D8, 201821LL);
          NtfsRaiseStatusInternal(v52, -1073741608, 0, 0, 201821LL);
        }
        v72 = Length;
      }
      LOBYTE(v70) = *(_BYTE *)(v52 + 8) & 1;
      if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)Source2 + 33), &v160, v72, v70, v73, 0LL) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v52, 0xC00000D8, 201833LL);
        NtfsRaiseStatusInternal(v52, -1073741608, 0, 0, 201833LL);
      }
    }
    v93 = v160 + v72;
    v94 = Source2;
    if ( v93 <= *((_QWORD *)Source2 + 5) )
    {
LABEL_210:
      if ( !a6 )
        goto LABEL_233;
      v101 = Source2;
      if ( (*((_DWORD *)Source2 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201877LL);
      v102 = v101[46];
      if ( (v102 & 0x20000) == 0 )
        goto LABEL_232;
      v103 = Source2;
      v104 = *((_QWORD *)Source2 + 56);
      if ( v104 >= v93 )
      {
        if ( *((_QWORD *)v94 + 5) <= v93 )
        {
LABEL_232:
          *((_QWORD *)v94 + 5) = v93;
          goto LABEL_233;
        }
        if ( *(_QWORD *)(*((_QWORD *)Source2 + 34) + 16LL) && v93 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v106 = (v93 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v106 < v104 )
          {
            if ( (v102 & 0x200) != 0 && v104 != v106 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201877LL);
            v103[56] = v106;
          }
          goto LABEL_232;
        }
        if ( (v102 & 0x200) == 0 )
        {
LABEL_231:
          v103[56] = v93;
          goto LABEL_232;
        }
        v105 = v104 == v93;
      }
      else
      {
        v105 = (v102 & 0x200) == 0;
      }
      if ( !v105 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201877LL);
      goto LABEL_231;
    }
    if ( (*((_DWORD *)Source2 + 46) & 0x200) != 0 && NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201851LL);
    v95 = *((_DWORD *)v94 + 46);
    if ( (v95 & 0x20000) != 0 )
    {
      v96 = Source2;
      *(_QWORD *)v166 = Source2;
      v97 = *((_QWORD *)Source2 + 56);
      if ( v97 < v93 )
      {
        v98 = (v95 & 0x200) == 0;
        goto LABEL_203;
      }
      if ( *((_QWORD *)v94 + 5) > v93 )
      {
        if ( *(_QWORD *)(*((_QWORD *)Source2 + 34) + 16LL) )
        {
          if ( v93 == 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (v95 & 0x200) != 0 && v97 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201851LL);
            v96[56] = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v99 = (v93 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v99 < v97 )
            {
              if ( (v95 & 0x200) != 0 && v97 != v99 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201851LL);
              *(_QWORD *)(*(_QWORD *)v166 + 448LL) = v99;
            }
          }
          goto LABEL_207;
        }
        if ( (v95 & 0x200) == 0 )
          goto LABEL_206;
        v98 = v97 == v93;
LABEL_203:
        if ( !v98 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201851LL);
LABEL_206:
        v96[56] = v93;
      }
    }
LABEL_207:
    *((_QWORD *)v94 + 5) = v93;
    v100 = (unsigned __int8)v140;
    if ( a7 )
      v100 = 1;
    v140 = v100;
    v150 = v100;
    _InterlockedOr((volatile signed __int32 *)v94 + 46, 4u);
    goto LABEL_210;
  }
LABEL_233:
  if ( !a6 )
  {
    v114 = v173;
    v120 = v163;
    goto LABEL_290;
  }
  v107 = Source2;
  v108 = *((_DWORD *)Source2 + 46);
  if ( (v108 & 0x20000) != 0 && *((_QWORD *)Source2 + 4) < v173 )
  {
    v109 = *((_QWORD *)Source2 + 56);
    if ( v173 < v109 )
      v109 = v173;
    if ( v109 > *((_QWORD *)Source2 + 5) )
    {
      if ( (v108 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201883LL);
      v110 = v107[46];
      if ( (v110 & 0x20000) == 0 )
        goto LABEL_260;
      v111 = *((_QWORD *)v107 + 56);
      if ( v111 >= v109 )
      {
        if ( *((_QWORD *)v107 + 5) <= v109 )
        {
LABEL_260:
          *((_QWORD *)v107 + 5) = v109;
          goto LABEL_261;
        }
        if ( *(_QWORD *)(*((_QWORD *)Source2 + 34) + 16LL) && v109 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v113 = (v109 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v113 < v111 )
          {
            if ( (v110 & 0x200) != 0 && v111 != v113 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201883LL);
            *((_QWORD *)v107 + 56) = v113;
          }
          goto LABEL_260;
        }
        if ( (v110 & 0x200) == 0 )
        {
LABEL_259:
          *((_QWORD *)v107 + 56) = v109;
          goto LABEL_260;
        }
        v112 = v111 == v109;
      }
      else
      {
        v112 = (v107[46] & 0x200) == 0;
      }
      if ( !v112 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201883LL);
      goto LABEL_259;
    }
  }
LABEL_261:
  v114 = v173;
  *((_QWORD *)Source2 + 4) = v173;
  if ( !a7 )
    goto LABEL_284;
  if ( (v107[46] & 0x200) != 0 && NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFFC, 201886LL);
  v115 = v107[46];
  if ( (v115 & 0x20000) != 0 )
  {
    v116 = Source2;
    v117 = *((_QWORD *)Source2 + 56);
    if ( v117 < v114 )
    {
      v118 = (v107[46] & 0x200) == 0;
      goto LABEL_279;
    }
    if ( *((_QWORD *)Source2 + 5) > v114 )
    {
      if ( *(_QWORD *)(*((_QWORD *)Source2 + 34) + 16LL) && v114 != 0x7FFFFFFFFFFFFFFFLL )
      {
        v119 = (v114 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v119 < v117 )
        {
          if ( (v115 & 0x200) != 0 && v117 != v119 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201886LL);
          v116[56] = v119;
        }
        goto LABEL_283;
      }
      if ( (v115 & 0x200) == 0 )
        goto LABEL_282;
      v118 = v117 == v114;
LABEL_279:
      if ( !v118 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xFFFFFFF8, 201886LL);
LABEL_282:
      v116[56] = v114;
    }
  }
LABEL_283:
  *((_QWORD *)Source2 + 5) = v114;
LABEL_284:
  v120 = v163;
  if ( v162 != 32 )
  {
LABEL_290:
    v121 = *(_QWORD *)v165;
    goto LABEL_291;
  }
  v121 = *(_QWORD *)v165;
  if ( v181 > 0 )
  {
    v122 = *(_QWORD *)(v163 + 104);
    if ( v122 )
    {
      if ( *(_QWORD *)v165 == *(_QWORD *)(v122 + 168) )
      {
        NtfsCheckSecurityFragmentation(v52, v163);
        v120 = v163;
      }
    }
  }
LABEL_291:
  v123 = *((_QWORD *)Source2 + 5);
  if ( v123 < *((_QWORD *)Source2 + 56) && (*((_BYTE *)Source2 + 444) || (*((_DWORD *)Source2 + 124) & 1) != 0) )
    *((_QWORD *)Source2 + 56) = v123;
  if ( v143 )
  {
    if ( *((_DWORD *)Source2 + 60) == 32 )
    {
      v114 += *(unsigned int *)(v120 + 348);
      v173 = v114;
    }
    v124 = (v114 + *(unsigned int *)(v120 + 472)) >> *(_BYTE *)(v120 + 480);
    v134[0] = 0;
    v133[0] = 1;
    v132 = (void *)0x7FFFFFFFFFFFFFFFLL;
    v125 = Source2;
    NtfsDeleteAllocation(
      v52,
      *((_FILE_OBJECT **)Source2 + 33),
      (struct _CC_FILE_SIZES *)Source2,
      v124,
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (v125[23] & 0x10) != 0 )
    {
      *(_QWORD *)(v121 + 144) = v125[57];
      *(_QWORD *)(v121 + 152) = v125[4];
      *(_DWORD *)(v121 + 168) |= 0x40000008u;
    }
    if ( !(_BYTE)v140 )
      goto LABEL_314;
    v133[0] = 1;
    LOBYTE(v132) = 1;
  }
  else
  {
    if ( a6 )
    {
      v126 = Source2;
      v127 = (_FILE_OBJECT *)*((_QWORD *)Source2 + 33);
      if ( !v127 )
      {
        if ( a8 )
        {
          v127 = 0LL;
          if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v52 + 72) + 184LL) + 48LL) + 40LL) == *((_QWORD *)Source2 + 34) + 16LL )
            v127 = *(_FILE_OBJECT **)(*(_QWORD *)(*(_QWORD *)(v52 + 72) + 184LL) + 48LL);
        }
        else
        {
          NtfsCreateInternalAttributeStream(v52, (__int64)Source2, 0, 0, (__int64)L".0", 0LL);
          v127 = (_FILE_OBJECT *)*((_QWORD *)v126 + 33);
        }
      }
      v128 = Source2;
      NtfsSetBothCacheSizes(v52, v127, (struct _CC_FILE_SIZES *)Source2 + 1, (__int64)Source2);
      if ( (v128[23] & 0x10) != 0 )
      {
        *(_QWORD *)(v121 + 152) = v128[4];
        *(_DWORD *)(v121 + 168) |= 8u;
      }
    }
    else if ( !(_BYTE)v140 )
    {
      goto LABEL_314;
    }
    v133[0] = 1;
    LOBYTE(v132) = 1;
  }
  NtfsWriteFileSizes(v52, (char)v132, v133[0]);
LABEL_314:
  if ( v144 )
  {
    v129 = v174;
    NtfsCleanupAttributeContext(v123, v174);
    memset(v129, 0, 0x58uLL);
    LODWORD(v135) = 0;
    if ( !NtfsLookupInFileRecord(v52, v121, (_DWORD *)(v121 + 8), v162, &v156, 0LL, 0, 0LL, v135, (__int64)v129) )
    {
      NtfsAttachCorruption_BadFRS(v52, 2, 202064, v130, v121 + 8, v121);
      NtfsAttachRepairInfoPriv(v52, 256, 0LL, (_LIST_ENTRY *)0x3600031550LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v52, 0xC0000102, 202064LL);
      NtfsRaiseStatusInternal(v52, -1073741566, v121 + 8, v121, 202064LL);
    }
  }
  if ( v175 )
    ExFreePoolWithTag(v175, 0);
  if ( (_BYTE *)v156.Buffer != v184 )
    ExFreePoolWithTag(v156.Buffer, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
}
