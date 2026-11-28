/*
 * XREFs of NtfsChangeAttributeValue @ 0x1C00B5B84
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x1C000B444 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsResidentWrite @ 0x1C001FB34 (NtfsResidentWrite.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsZeroRangeInStream @ 0x1C008F13C (NtfsZeroRangeInStream.c)
 *     NtfsReplaceFileEas @ 0x1C009AC48 (NtfsReplaceFileEas.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtOfsSetLength @ 0x1C00A9FA4 (NtOfsSetLength.c)
 *     NtfsUpdateFileRecordUsn @ 0x1C00B3BB0 (NtfsUpdateFileRecordUsn.c)
 *     NtfsUpdateStandardInformation @ 0x1C00B4860 (NtfsUpdateStandardInformation.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsCreateIndex @ 0x1C00F6394 (NtfsCreateIndex.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     TxfInitializeTopsStream @ 0x1C0112E20 (TxfInitializeTopsStream.c)
 *     NtfsSetupUsnJournal @ 0x1C01227B0 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateVolumeInfo @ 0x1C0124A00 (NtfsUpdateVolumeInfo.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0129AAC (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfUpdateTopsMetadataStream @ 0x1C012A1E8 (TxfUpdateTopsMetadataStream.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     UpdateAttributeListEntry @ 0x1C0145920 (UpdateAttributeListEntry.c)
 *     NtfsGrowStandardInformation @ 0x1C01461B8 (NtfsGrowStandardInformation.c)
 *     NtfsAddToAttributeList @ 0x1C01464BC (NtfsAddToAttributeList.c)
 *     NtfsDeleteFromAttributeList @ 0x1C0147A74 (NtfsDeleteFromAttributeList.c)
 *     NtfsSetFsLabelInfo @ 0x1C014867C (NtfsSetFsLabelInfo.c)
 *     NtfsResizeCorruptLog @ 0x1C0148B24 (NtfsResizeCorruptLog.c)
 *     NtfsUpdateAttributeListLastCompactedSize @ 0x1C01849E0 (NtfsUpdateAttributeListLastCompactedSize.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0184E3C (NtfsUpdateFileNameFlags.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C01A89E0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsClearPerFileQuota @ 0x1C01AF460 (NtfsClearPerFileQuota.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C01B622C (NtfsStoreSecurityDescriptor.c)
 *     TxfChangeReparsePoint @ 0x1C01C7E8C (TxfChangeReparsePoint.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C01CA024 (TxfMoveAttrToDifferentFile.c)
 *     NtfsDeleteUsnWorker @ 0x1C01EA7F0 (NtfsDeleteUsnWorker.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _local_unwind_0 @ 0x1C0028D76 (_local_unwind_0.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsConvertToNonresident @ 0x1C009B35C (NtfsConvertToNonresident.c)
 *     NtfsDeleteAllocation @ 0x1C009C9F8 (NtfsDeleteAllocation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C009DE28 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinStream @ 0x1C00B19AC (NtfsPinStream.c)
 *     NtfsAddAllocation @ 0x1C00B2C30 (NtfsAddAllocation.c)
 *     NtfsRestartChangeValue @ 0x1C00B340C (NtfsRestartChangeValue.c)
 *     NtfsChangeAttributeSize @ 0x1C00B3C54 (NtfsChangeAttributeSize.c)
 *     NtfsPinMappedData @ 0x1C00B7424 (NtfsPinMappedData.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsZeroData @ 0x1C0103E54 (NtfsZeroData.c)
 *     NtfsCheckSecurityFragmentation @ 0x1C0107E08 (NtfsCheckSecurityFragmentation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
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
  unsigned int v10; // eax
  __int64 v13; // r13
  char v14; // r11
  LARGE_INTEGER v15; // rdx
  __int64 v16; // rsi
  unsigned int v17; // ebx
  int v18; // r10d
  int v19; // r8d
  unsigned int v20; // r12d
  __int64 PoolWithTag; // rcx
  __int64 v22; // r8
  _QWORD *v23; // rdx
  __int16 v24; // r10
  unsigned int v25; // r8d
  unsigned int v26; // edx
  __int64 v27; // r9
  unsigned int v28; // ebx
  char v29; // cl
  __int64 v30; // r8
  __int64 v31; // rsi
  __int64 v32; // rax
  LARGE_INTEGER v33; // rdx
  char v34; // cl
  LONGLONG v35; // rbx
  void *v36; // rcx
  int v37; // eax
  unsigned int v38; // r11d
  __int64 v39; // r9
  __int64 v40; // rax
  __int64 QuadPart; // rcx
  void *v42; // rcx
  unsigned int v43; // edx
  __int64 Scb; // rax
  char v45; // al
  bool v46; // zf
  _QWORD *v47; // rsi
  int v48; // r9d
  unsigned int v49; // edx
  USHORT v50; // ax
  __int64 v51; // rbx
  __int64 v52; // r15
  __int64 v53; // r14
  char *v54; // rsi
  __int64 v55; // rax
  int v56; // ecx
  unsigned int v57; // r12d
  __int64 v58; // r9
  unsigned int v59; // ecx
  unsigned int v60; // edx
  unsigned int v61; // eax
  void *v62; // rbx
  __int64 v63; // rcx
  unsigned int v64; // r12d
  unsigned int v65; // eax
  LONGLONG v66; // rax
  unsigned int v67; // ecx
  unsigned int v68; // r9d
  unsigned int v69; // r8d
  __int64 v70; // rbx
  char *v71; // rdx
  char *v72; // r12
  LARGE_INTEGER v73; // rax
  __int64 v74; // rbx
  _QWORD *v75; // r12
  unsigned int v76; // eax
  __int64 v77; // rbx
  __int64 v78; // rcx
  __int64 v79; // rax
  _FILE_OBJECT *v80; // rdx
  char v81; // r9
  void *v82; // rsi
  int v83; // r9d
  unsigned int v84; // r12d
  unsigned int v85; // eax
  ULONG v86; // ecx
  __int64 v87; // rax
  unsigned __int8 v88; // al
  USHORT v89; // ax
  unsigned int v90; // eax
  unsigned int v91; // r12d
  __int64 v92; // rdx
  unsigned int v93; // ebx
  ULONG v94; // ebx
  unsigned int v95; // ebx
  char *v96; // r12
  size_t v97; // rbx
  __int64 v98; // rax
  __int64 v99; // rcx
  _QWORD v100[5]; // [rsp+0h] [rbp-1F8h] BYREF
  ULONG v101; // [rsp+60h] [rbp-198h]
  char v102; // [rsp+70h] [rbp-188h]
  unsigned int v103; // [rsp+74h] [rbp-184h]
  size_t Size; // [rsp+78h] [rbp-180h]
  LARGE_INTEGER v105; // [rsp+80h] [rbp-178h]
  unsigned int v106; // [rsp+88h] [rbp-170h]
  ULONG v107; // [rsp+8Ch] [rbp-16Ch]
  char v108; // [rsp+90h] [rbp-168h]
  char v109; // [rsp+91h] [rbp-167h]
  int v110; // [rsp+94h] [rbp-164h]
  char v111; // [rsp+98h] [rbp-160h]
  char v112; // [rsp+99h] [rbp-15Fh]
  unsigned int v113; // [rsp+9Ch] [rbp-15Ch]
  char v114; // [rsp+A0h] [rbp-158h]
  unsigned int v115; // [rsp+A4h] [rbp-154h]
  PVOID Bcb; // [rsp+A8h] [rbp-150h] BYREF
  char v117; // [rsp+B0h] [rbp-148h]
  void *Source2; // [rsp+B8h] [rbp-140h]
  void *Src; // [rsp+C0h] [rbp-138h]
  unsigned int v120; // [rsp+C8h] [rbp-130h]
  void *v121; // [rsp+D0h] [rbp-128h] BYREF
  UNICODE_STRING v122; // [rsp+D8h] [rbp-120h] BYREF
  unsigned int v123; // [rsp+E8h] [rbp-110h]
  __int64 v124; // [rsp+F0h] [rbp-108h] BYREF
  size_t v125; // [rsp+F8h] [rbp-100h]
  void *v126; // [rsp+100h] [rbp-F8h]
  ULONG v127; // [rsp+108h] [rbp-F0h]
  __int64 v128; // [rsp+110h] [rbp-E8h]
  char v129[4]; // [rsp+118h] [rbp-E0h] BYREF
  unsigned int v130; // [rsp+11Ch] [rbp-DCh]
  unsigned int v131; // [rsp+120h] [rbp-D8h]
  unsigned int v132; // [rsp+124h] [rbp-D4h]
  int v133; // [rsp+128h] [rbp-D0h]
  unsigned int v134; // [rsp+12Ch] [rbp-CCh]
  __int64 v135; // [rsp+130h] [rbp-C8h]
  int v136; // [rsp+138h] [rbp-C0h]
  void *v137; // [rsp+140h] [rbp-B8h]
  PVOID v138; // [rsp+148h] [rbp-B0h]
  __int64 v139; // [rsp+150h] [rbp-A8h]
  __int64 v140; // [rsp+158h] [rbp-A0h]
  __int64 v141; // [rsp+160h] [rbp-98h]
  __int64 v142; // [rsp+168h] [rbp-90h]
  __int64 v143; // [rsp+170h] [rbp-88h]
  unsigned int v144; // [rsp+178h] [rbp-80h]
  LARGE_INTEGER v145; // [rsp+180h] [rbp-78h]
  _WORD v146[4]; // [rsp+188h] [rbp-70h] BYREF
  __int64 v147; // [rsp+190h] [rbp-68h]
  int v148; // [rsp+198h] [rbp-60h]
  _QWORD *v149; // [rsp+1A0h] [rbp-58h]
  _BYTE v150[16]; // [rsp+1A8h] [rbp-50h] BYREF

  v149 = v100;
  Source2 = a4;
  v10 = a3;
  v106 = a3;
  v141 = a1;
  v140 = a2;
  v123 = a3;
  Src = a4;
  v126 = a10;
  v137 = a10;
  v13 = *(_QWORD *)(a2 + 88);
  v124 = v13;
  v128 = v13;
  v14 = 0;
  v117 = 0;
  v103 = 0;
  Bcb = 0LL;
  v138 = 0LL;
  *(_DWORD *)&v122.Length = 0;
  v122.Buffer = (PWCH)v150;
  v15.QuadPart = a10[1];
  v105 = v15;
  v145 = v15;
  v16 = *a10;
  v135 = v16;
  v107 = *(_DWORD *)v16;
  v127 = v107;
  v102 = *(_BYTE *)(v16 + 8);
  if ( v102 )
  {
    if ( *(_DWORD *)(v16 + 44) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 200565, (_DWORD)a4, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3200030F75LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 200565);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200565LL);
    }
    v17 = *(_DWORD *)(v16 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v16 + 16);
  }
  v134 = v17;
  v130 = v17;
  if ( a6 )
  {
    v20 = Length;
    v115 = a3 + Length;
    v18 = a3 + Length - v17;
    v110 = v18;
    v19 = ((a3 + Length + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    LODWORD(Size) = ((v115 + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    v136 = Size;
    v10 = v106;
    if ( v115 > *(_DWORD *)(v13 + 344) )
    {
      v14 = 1;
      v117 = 1;
    }
  }
  else
  {
    v115 = v17;
    v18 = 0;
    v110 = 0;
    v19 = 0;
    LODWORD(Size) = 0;
    v136 = 0;
    v20 = Length;
  }
  if ( !a4 )
  {
    if ( v10 < v17 )
      goto LABEL_7;
    v49 = v20 + v10 - v17;
    v106 = v20 + v10;
    v123 = v20 + v10;
    v20 = 0;
    LODWORD(Length) = 0;
LABEL_76:
    v103 = v49;
    v15 = v105;
    goto LABEL_7;
  }
  if ( v10 > v17 )
  {
    v49 = v10 - v17;
    goto LABEL_76;
  }
LABEL_7:
  if ( !v102 && !v14 )
  {
    PoolWithTag = (unsigned int)(*(_DWORD *)(v15.QuadPart + 28) - *(_DWORD *)(v15.QuadPart + 24));
    if ( v19 <= (int)PoolWithTag
      || (PoolWithTag = (unsigned int)(v18 + *(_DWORD *)(v16 + 4)), (unsigned int)PoolWithTag < *(_DWORD *)(v124 + 328)) )
    {
      if ( v19 > 0 || v18 && v107 != 128 )
      {
        v50 = 2 * *(unsigned __int8 *)(v16 + 9);
        v122.MaximumLength = v50;
        v122.Length = v50;
        if ( v50 > 0x10u )
        {
          PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)528, v50, 0x4146744Eu);
          v122.Buffer = (PWCH)PoolWithTag;
          v50 = v122.Length;
        }
        else
        {
          PoolWithTag = (__int64)v150;
        }
        if ( v50 )
          memmove((void *)PoolWithTag, (const void *)(v16 + *(unsigned __int16 *)(v16 + 10)), v50);
      }
      if ( (int)Size > 0 )
      {
        v45 = 1;
        do
        {
          if ( !v45 )
          {
            v47 = v126;
            NtfsCleanupAttributeContext(PoolWithTag, v126);
            memset(v47, 0, 0x58uLL);
            if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, &v122, 0LL, 0, 0LL, 0, (__int64)v47) )
            {
              NtfsAttachCorruption_BadFRS(a1, 2, 200729, v48, a2 + 8, a2);
              NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3300031019LL);
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, -1073741566, 200729);
              NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200729LL);
            }
            v16 = *v47;
            v135 = v16;
            if ( v107 == 32 )
            {
              if ( *(_BYTE *)(v16 + 8) )
                goto LABEL_63;
              v17 = *(_DWORD *)(v16 + 16);
              v134 = v17;
              if ( v17 > v130 )
              {
                v115 += v17 - v130;
                v106 += v17 - v130;
                v123 = v106;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v130,
                  v115,
                  v106,
                  v20,
                  v17,
                  v103);
                v130 = v17;
                if ( v115 > *(_DWORD *)(v124 + 344) )
                {
                  local_unwind_0();
LABEL_63:
                  NtfsAttachCorruption_BadFRS(a1, 2, 200758, v48, a2 + 8, a2);
                  NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3400031036LL);
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(a1, -1073741566, 200758);
                  NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 200758LL);
                }
              }
            }
          }
          v102 = 0;
          v46 = NtfsChangeAttributeSize(
                  a1,
                  a2,
                  (*(unsigned __int16 *)(v16 + 20) + v115 + 7) & 0xFFFFFFF8,
                  (__int64 *)v126) == 0;
          v45 = 0;
        }
        while ( v46 );
        v23 = v126;
        v105 = *(LARGE_INTEGER *)((char *)v126 + 8);
        v145 = v105;
        v16 = *(_QWORD *)v126;
        v135 = *(_QWORD *)v126;
      }
      else
      {
        if ( *((_QWORD *)v126 + 6) )
          v22 = *(unsigned int *)(*((_QWORD *)v126 + 4) + 16LL);
        else
          v22 = *(unsigned int *)(a2 + 8);
        NtfsPinMappedData(
          a1,
          *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
          v22 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
          *(unsigned int *)(*(_QWORD *)(a2 + 88) + 344LL),
          (char *)v126 + 16);
        if ( Source2 )
        {
          v144 = RtlCompareMemory((const void *)(v16 + v106 + *(unsigned __int16 *)(v16 + 20)), Source2, v20);
          Source2 = (char *)Source2 + v144;
          Src = Source2;
          v106 += v144;
          v123 = v106;
          v20 -= v144;
        }
        v23 = v126;
      }
      v24 = v16 - LOWORD(v105.LowPart);
      LODWORD(Size) = v16 - v105.LowPart;
      v148 = v16 - v105.LowPart;
      v25 = v103;
      if ( v103 )
      {
        v38 = v17 + *(unsigned __int16 *)(v16 + 20);
        LODWORD(v125) = v38;
        v131 = v38;
        if ( v23[6] )
          v39 = *(unsigned int *)(v23[4] + 16LL);
        else
          v39 = *(unsigned int *)(a2 + 8);
        v40 = NtfsWriteLog(
                a1,
                *(_QWORD *)(v124 + 48),
                v23[2],
                7,
                0LL,
                v103,
                7,
                0LL,
                0,
                v39 << *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL),
                v24,
                v38,
                *(_DWORD *)(v124 + 344));
        QuadPart = v105.QuadPart;
        *(_QWORD *)(v105.QuadPart + 8) = v40;
        NtfsRestartChangeValue(QuadPart, Size, v125, 0LL, v103, 1);
        v25 = v103;
        v24 = Size;
      }
      if ( !v20 )
      {
        v37 = v110;
        if ( v25 )
        {
LABEL_30:
          if ( v37 )
          {
            if ( v107 != 128 )
            {
              Scb = NtfsCreateScb(a1, a2, v107, (unsigned int)&v122, 1, 0LL, 0LL);
              if ( Scb )
                *(_DWORD *)(Scb + 184) &= 0xFFFFFDDF;
            }
          }
          goto LABEL_70;
        }
        if ( !v110 )
        {
LABEL_70:
          if ( (_BYTE *)v122.Buffer != v150 )
            ExFreePoolWithTag(v122.Buffer, 0);
          return;
        }
      }
      v26 = v106 + *(unsigned __int16 *)(v16 + 20);
      v131 = v26;
      if ( v106 >= v17 )
      {
        v27 = 0LL;
        v143 = 0LL;
        v28 = 0;
      }
      else
      {
        v27 = v16 + v26;
        v143 = v27;
        if ( v110 )
          v28 = v17 - v106;
        else
          v28 = v20;
      }
      v106 = v28;
      v29 = *(_BYTE *)(*(_QWORD *)(a2 + 88) + 476LL);
      if ( *((_QWORD *)v126 + 6) )
        v30 = *(unsigned int *)(*((_QWORD *)v126 + 4) + 16LL);
      else
        v30 = *(unsigned int *)(a2 + 8);
      v101 = *(_DWORD *)(v124 + 344);
      v31 = v131;
      v32 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v124 + 48),
              *((_QWORD *)v126 + 2),
              7,
              (__int64)Source2,
              v20,
              7,
              v27,
              v28,
              v30 << v29,
              v24,
              v131,
              v101);
      v33 = v105;
      *(_QWORD *)(v105.QuadPart + 8) = v32;
      LODWORD(v126) = v110 != 0;
      v34 = 0;
      v112 = 0;
      v35 = v33.QuadPart + (unsigned int)Size;
      if ( v110 )
      {
        v103 = (v20 + v31 + 7) & 0xFFFFFFF8;
        if ( v103 < *(_DWORD *)(v35 + 4) )
        {
          v112 = 1;
          if ( v20 )
          {
            v42 = (void *)(v35 + v31);
            if ( Source2 )
              memmove(v42, Source2, v20);
            else
              memset(v42, 0, v20);
          }
        }
        memmove(
          (void *)(v35 + v103),
          (const void *)(v35 + *(unsigned int *)(v35 + 4)),
          (unsigned int)(*(_DWORD *)(v105.QuadPart + 24) - *(_DWORD *)(v35 + 4) - Size));
        v43 = v103;
        *(_DWORD *)(v105.QuadPart + 24) += v103 - *(_DWORD *)(v35 + 4);
        *(_DWORD *)(v35 + 4) = v43;
        *(_DWORD *)(v35 + 16) = (unsigned __int16)(v31 + v20 - *(_WORD *)(v35 + 20));
        v34 = v112;
      }
      if ( !v34 )
      {
        v36 = (void *)(v35 + v31);
        if ( Source2 )
          memmove(v36, Source2, v20);
        else
          memset(v36, 0, v20);
      }
      v37 = v110;
      goto LABEL_30;
    }
  }
  v51 = v135;
  v146[0] = 2 * *(unsigned __int8 *)(v135 + 9);
  v146[1] = v146[0];
  v147 = v135 + *(unsigned __int16 *)(v135 + 10);
  v52 = v140;
  v53 = v141;
  v54 = (char *)NtfsCreateScb(v141, v140, *(_DWORD *)v135, (unsigned int)v146, 0, 0LL, (__int64)v129);
  Source2 = v54;
  v55 = NtfsSnapshotScb(v53, (__int64)v54);
  LOBYTE(v56) = 0;
  LODWORD(Size) = v56;
  v111 = 0;
  v108 = 0;
  v109 = 0;
  LOBYTE(v55) = 0;
  v103 = v55;
  v114 = 0;
  if ( (*((_DWORD *)v54 + 46) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v53, v54, v51);
    NtfsSnapshotScb(v53, (__int64)v54);
    LOBYTE(v56) = Size;
  }
  v57 = v115;
  if ( a6 && v115 > *((_DWORD *)v54 + 8) )
  {
    v56 = (unsigned __int8)v56;
    if ( v127 == 32 )
      v56 = 1;
    LODWORD(Size) = v56;
    v111 = v56;
  }
  v139 = v115;
  v140 = v115 - *((_QWORD *)v54 + 4);
  v124 = v123;
  if ( *(_BYTE *)(v51 + 8) )
  {
    NtfsCreateInternalAttributeStream(v53, (__int64)v54, 1, 0, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v53, v52, v51, a8, v137);
    v51 = *(_QWORD *)v137;
    v135 = *(_QWORD *)v137;
  }
  if ( *(_DWORD *)(v51 + 44) )
  {
    NtfsAttachCorruption_BadFRS(v53, 2, 201154, v58, v52 + 8, v52);
    NtfsAttachRepairInfoPriv(v53, 256, v51, (_LIST_ENTRY *)0x35000311C2LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(v53, -1073741566, 201154);
    NtfsRaiseStatusInternal(v53, -1073741566, v52 + 8, v52, 201154LL);
  }
  v59 = *(_DWORD *)(v51 + 40);
  if ( v57 <= v59 )
  {
    v60 = *(_DWORD *)(v128 + 340);
    if ( v60 <= v59 - v57 && (*((_DWORD *)v54 + 60) != 32 || 2 * (v60 + v57) < v59) )
      v108 = 1;
    goto LABEL_98;
  }
  if ( a9 )
  {
    if ( !v122.Length )
    {
      v88 = *(_BYTE *)(v51 + 9);
      if ( v88 )
      {
        v89 = 2 * v88;
        v122.MaximumLength = v89;
        v122.Length = v89;
        if ( v89 > 0x10u )
        {
          v122.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, v89, 0x4146744Eu);
          v89 = v122.Length;
        }
        if ( v89 )
          memmove(v122.Buffer, (const void *)(v51 + *(unsigned __int16 *)(v51 + 10)), v89);
      }
    }
    v109 = 1;
  }
  v90 = *(_DWORD *)(v51 + 40);
  v91 = v57 - v90;
  v92 = v91;
  v142 = v91;
  if ( *((_DWORD *)v54 + 60) == 32 )
  {
    if ( v90 <= 0x4000 )
    {
      if ( v90 <= 0x1000 )
        goto LABEL_168;
      v92 = v91 + 4096LL;
    }
    else
    {
      v92 = v91 + 0x2000LL;
    }
    v142 = v92;
  }
LABEL_168:
  NtfsAddAllocation(
    v53,
    *((_FILE_OBJECT **)v54 + 33),
    (__int64)v54,
    (__int64)(*(unsigned int *)(v128 + 464) + *(_QWORD *)(v51 + 40)) >> *(_BYTE *)(v128 + 472),
    (*(unsigned int *)(v128 + 464) + v92) >> *(_BYTE *)(v128 + 472),
    0,
    0LL);
  if ( (*((_DWORD *)v54 + 46) & 0x10) != 0 )
  {
    *(_QWORD *)(v52 + 144) = *((_QWORD *)v54 + 57);
    *(_DWORD *)(v52 + 168) |= 0x40000000u;
  }
LABEL_98:
  v61 = Length;
  v62 = Src;
  if ( !(_DWORD)Length || !Src )
  {
    if ( !a7 )
      goto LABEL_125;
    if ( !a6 )
      goto LABEL_217;
  }
  v63 = *((_QWORD *)v54 + 5);
  if ( v124 >= v63 )
  {
    v64 = v124 - v63;
    v132 = v124 - v63;
    v102 = 0;
  }
  else
  {
    v64 = 0;
    v132 = 0;
    v102 = 1;
  }
  if ( a7 )
  {
    v65 = v63;
    LODWORD(v63) = v63 & 0xFFF;
    v107 = v63;
    v113 = v63;
    v105.QuadPart = __PAIR64__(HIDWORD(v63), v65) & 0xFFFFFFFFFFFFF000uLL;
    v66 = __PAIR64__(HIDWORD(v63), v65) & 0xFFFFFFFFFFFFF000uLL;
    while ( v64 )
    {
      v93 = 4096 - v63;
      if ( 4096 - (int)v63 > v64 )
        v93 = v64;
      LODWORD(v125) = v93;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        LODWORD(v63) = v107;
        v66 = v105.QuadPart;
      }
      v94 = v63 + v93;
      NtfsPinStream(v53, (__int64)v54, (LARGE_INTEGER)v66, v94, &Bcb, &v121);
      v121 = (char *)v121 + v107;
      v101 = v94;
      v95 = v125;
      NtfsWriteLog(v53, (_DWORD)v54, (_DWORD)Bcb, 8, 0LL, v125, 0, 0LL, 0, v105.QuadPart, v107, 0, v101);
      memset(v121, 0, v95);
      v64 -= v95;
      v132 = v64;
      v66 = v105.QuadPart + 4096;
      v105.QuadPart += 4096LL;
      LODWORD(v63) = 0;
      v107 = 0;
      v113 = 0;
    }
    v105.QuadPart = v124 & 0xFFFFFFFFFFFFF000uLL;
    v67 = v124 & 0xFFF;
    v113 = v67;
    v68 = Length;
    v69 = Length;
    v120 = Length;
    if ( v102 )
    {
      v70 = *((_QWORD *)v54 + 5) - v124;
      v141 = v70;
      v133 = v70;
      if ( (_BYTE)Size && v67 + (unsigned int)Length > 0x1000 )
      {
        v96 = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, (unsigned int)Length, 0x4146744Eu);
        v138 = v96;
        memmove(v96, Src, (unsigned int)Length);
        v71 = v96;
        Src = v96;
        v111 = 0;
        LODWORD(v70) = v141;
        v67 = v113;
        v69 = v120;
        v68 = Length;
      }
      else
      {
        v71 = (char *)Src;
      }
      if ( !a6 )
      {
        if ( (unsigned int)v70 > v68 )
          LODWORD(v70) = v68;
        v133 = v70;
      }
      while ( (_DWORD)v70 )
      {
        v84 = 4096 - v67;
        v85 = 4096 - v67;
        if ( 4096 - v67 > v69 )
          v85 = v69;
        LODWORD(Size) = v85;
        if ( v84 >= (unsigned int)v70 )
          v84 = v70;
        if ( v84 > v85 )
          v86 = v84 + v67;
        else
          v86 = v85 + v67;
        v107 = v86;
        if ( v85 )
        {
          v110 = 8;
          v125 = (size_t)v71;
        }
        else
        {
          v110 = 0;
          v125 = 0LL;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v53, (__int64)v54, v105, v107, &Bcb, &v121);
        v121 = (char *)v121 + v113;
        NtfsWriteLog(
          v53,
          (_DWORD)v54,
          (_DWORD)Bcb,
          v110,
          v125,
          Size,
          8,
          (__int64)v121,
          v84,
          v105.QuadPart,
          v113,
          0,
          v107);
        v87 = (unsigned int)Size;
        if ( (_DWORD)Size )
        {
          memmove(v121, Src, (unsigned int)Size);
          v87 = (unsigned int)Size;
        }
        LODWORD(v70) = v70 - v84;
        v133 = v70;
        v69 = v120 - v87;
        v120 -= v87;
        v105.QuadPart += 4096LL;
        v67 = 0;
        v113 = 0;
        v71 = (char *)Src + v87;
        Src = (char *)Src + v87;
      }
    }
    v72 = (char *)Src;
    v73 = v105;
    while ( v69 )
    {
      v97 = 4096 - v67;
      if ( (unsigned int)v97 > v69 )
        v97 = v69;
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
        v73 = v105;
      }
      NtfsPinStream(v53, (__int64)v54, v73, v97, &Bcb, &v121);
      v121 = (char *)v121 + v113;
      NtfsWriteLog(v53, (_DWORD)v54, (_DWORD)Bcb, 8, (__int64)v72, v97, 0, 0LL, 0, v105.QuadPart, v113, 0, v97 + v113);
      memmove(v121, v72, v97);
      v69 = v120 - v97;
      v120 -= v97;
      v73.QuadPart = v105.QuadPart + 4096;
      v105.QuadPart += 4096LL;
      v67 = 0;
      v113 = 0;
      v72 += v97;
      Src = v72;
    }
  }
  else
  {
    if ( v64 )
    {
      NtfsCheckpointCurrentTransaction(v53);
      v100[4] = v64;
      if ( !(unsigned __int8)NtfsZeroData(v53, v54, *((_QWORD *)v54 + 33)) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v53, -1073741608, 201683);
        NtfsRaiseStatusInternal(v53, -1073741608, 0, 0, 201683LL);
      }
      v61 = Length;
    }
    LOBYTE(v58) = *(_BYTE *)(v53 + 8) & 1;
    if ( !(unsigned __int8)CcCopyWriteEx(*((_QWORD *)v54 + 33), &v124, v61, v58, v62, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v53, -1073741608, 201695);
      NtfsRaiseStatusInternal(v53, -1073741608, 0, 0, 201695LL);
    }
  }
  v74 = v124 + (unsigned int)Length;
  v75 = v54 + 40;
  if ( v74 > *((_QWORD *)v54 + 5) )
  {
    if ( (*((_DWORD *)v54 + 46) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 201713);
    *v75 = v74;
    v76 = (unsigned __int8)v103;
    if ( a7 )
      v76 = 1;
    v103 = v76;
    v114 = v76;
    _InterlockedOr((volatile signed __int32 *)v54 + 46, 4u);
    v54 = (char *)Source2;
  }
  if ( !a6 )
    goto LABEL_217;
  if ( (*((_DWORD *)v54 + 46) & 0x200) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -4, 201739);
    v54 = (char *)Source2;
  }
  *v75 = v74;
LABEL_125:
  if ( !a6 )
  {
LABEL_217:
    v77 = v139;
    goto LABEL_218;
  }
  v77 = v139;
  *((_QWORD *)v54 + 4) = v139;
  if ( a7 )
  {
    if ( (*((_DWORD *)v54 + 46) & 0x200) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 201748);
      v54 = (char *)Source2;
    }
    *((_QWORD *)v54 + 5) = v77;
  }
  v78 = v128;
  if ( v127 == 32 && v140 > 0 )
  {
    v98 = *(_QWORD *)(v128 + 104);
    if ( v98 )
    {
      if ( v52 == *(_QWORD *)(v98 + 168) )
      {
        NtfsCheckSecurityFragmentation(v53, v128);
LABEL_218:
        v78 = v128;
      }
    }
  }
  v79 = *((_QWORD *)v54 + 5);
  if ( v79 < *((_QWORD *)v54 + 56) )
    *((_QWORD *)v54 + 56) = v79;
  if ( v108 )
  {
    if ( *((_DWORD *)v54 + 60) == 32 )
    {
      v77 += *(unsigned int *)(v78 + 340);
      v139 = v77;
    }
    NtfsDeleteAllocation(
      v53,
      *((_FILE_OBJECT **)v54 + 33),
      (struct _CC_FILE_SIZES *)v54,
      (v77 + *(unsigned int *)(v78 + 464)) >> *(_BYTE *)(v78 + 472),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v54 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v52 + 144) = *((_QWORD *)v54 + 57);
      *(_QWORD *)(v52 + 152) = *((_QWORD *)v54 + 4);
      *(_DWORD *)(v52 + 168) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v80 = (_FILE_OBJECT *)*((_QWORD *)v54 + 33);
    if ( !v80 )
    {
      if ( a8 )
      {
        v99 = *(_QWORD *)(*(_QWORD *)(v53 + 72) + 184LL);
        v80 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v99 + 48) + 40LL) == *((_QWORD *)v54 + 34) + 16LL )
          v80 = *(_FILE_OBJECT **)(v99 + 48);
      }
      else
      {
        NtfsCreateInternalAttributeStream(v53, (__int64)v54, 0, 0, (__int64)L".0", 0LL);
        v80 = (_FILE_OBJECT *)*((_QWORD *)v54 + 33);
      }
    }
    NtfsSetBothCacheSizes(v53, v80, (struct _CC_FILE_SIZES *)v54 + 1, (__int64)v54);
    if ( (*((_DWORD *)v54 + 46) & 0x10) != 0 )
    {
      *(_QWORD *)(v52 + 152) = *((_QWORD *)v54 + 4);
      *(_DWORD *)(v52 + 168) |= 8u;
    }
    v81 = v103;
    goto LABEL_141;
  }
  if ( (_BYTE)v103 )
  {
    v81 = 1;
LABEL_141:
    NtfsWriteFileSizes(v53, (__int64)v54, 0LL, v81, 1, 1);
  }
  if ( v109 )
  {
    v82 = v137;
    NtfsCleanupAttributeContext(v78, v137);
    memset(v82, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(v53, v52, &v122, 0LL, 0, 0LL, 0, (__int64)v82) )
    {
      NtfsAttachCorruption_BadFRS(v53, 2, 201930, v83, v52 + 8, v52);
      NtfsAttachRepairInfoPriv(v53, 256, 0LL, (_LIST_ENTRY *)0x36000314CALL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v53, -1073741566, 201930);
      NtfsRaiseStatusInternal(v53, -1073741566, v52 + 8, v52, 201930LL);
    }
  }
  if ( v138 )
    ExFreePoolWithTag(v138, 0);
  if ( (_BYTE *)v122.Buffer != v150 )
    ExFreePoolWithTag(v122.Buffer, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
}
