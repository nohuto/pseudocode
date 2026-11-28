/*
 * XREFs of NtfsWriteLog @ 0x1C00D5480
 * Callers:
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     NtfsInitializeDirectory @ 0x1C0022DBC (NtfsInitializeDirectory.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0023D50 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsPerformHotFix @ 0x1C003A5E0 (NtfsPerformHotFix.c)
 *     NtfsEncryptStream @ 0x1C003BF54 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043C80 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     MoveAttributeToOwnRecord @ 0x1C0091C98 (MoveAttributeToOwnRecord.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009BACC (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C009C2A0 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C009E50C (NtfsDeleteAttributeAllocation.c)
 *     NtfsDeallocateMftRecord @ 0x1C009E834 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C009EBAC (NtfsDeallocateRecord.c)
 *     NtOfsPutData @ 0x1C00AA544 (NtOfsPutData.c)
 *     NtfsWriteFileSizes @ 0x1C00AA9D0 (NtfsWriteFileSizes.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsFreeBitmapRun @ 0x1C00AF05C (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00B0B20 (NtfsAllocateBitmapRun.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B38AC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00B554C (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00B5B84 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     InsertSimpleAllocation @ 0x1C00BA3E0 (InsertSimpleAllocation.c)
 *     AddToIndex @ 0x1C00BA86C (AddToIndex.c)
 *     NtfsAddNameToParent @ 0x1C00BAB0C (NtfsAddNameToParent.c)
 *     NtfsAssignSecurity @ 0x1C00BB1F0 (NtfsAssignSecurity.c)
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00BCDCC (NtfsAllocateRecord.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00C9F10 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     DeleteSimple @ 0x1C00F5390 (DeleteSimple.c)
 *     PruneIndex @ 0x1C00F560C (PruneIndex.c)
 *     InsertSimpleRoot @ 0x1C00F5844 (InsertSimpleRoot.c)
 *     NtfsSetTotalAllocatedField @ 0x1C00F7C68 (NtfsSetTotalAllocatedField.c)
 *     PushIndexRoot @ 0x1C00F820C (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00F87A4 (InsertWithBufferSplit.c)
 *     NtfsChangeAttributeCompression @ 0x1C00FAC38 (NtfsChangeAttributeCompression.c)
 *     NtfsInitializeMftRecord @ 0x1C01021D4 (NtfsInitializeMftRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01108F8 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C0111BE4 (NtOfsCreateIndex.c)
 *     NtfsReserveMftRecord @ 0x1C0125ACC (NtfsReserveMftRecord.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C013B5DC (TxfAddTxfDataAttributeInternal.c)
 *     SplitFileRecord @ 0x1C014512C (SplitFileRecord.c)
 *     NtfsExtendBitmap @ 0x1C014884C (NtfsExtendBitmap.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C017E0A4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C0180E50 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0182EA0 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01839F0 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C018569C (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01867B8 (NtfsModifyBitsInBitmap.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A7A20 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01AD1B0 (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B7EA0 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01BE600 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01BE74C (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C01C0A74 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01C0C10 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01C0D50 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01C0EBC (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01C0FE4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01C1190 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C2FC4 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C4238 (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C000ED80 (NtfsLookupRealAllocation.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C001B1A0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C001E588 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001E66C (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memmove @ 0x1C0028E80 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     Template_pq @ 0x1C00381AC (Template_pq.c)
 *     WPP_SF_qD @ 0x1C00386CC (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     LfsQueryLastLsn @ 0x1C00ABB64 (LfsQueryLastLsn.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00D63E0 (LfsWrite.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C00FF188 (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C0144700 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01AD31C (NtfsCleanupFailedTransaction.c)
 */

LARGE_INTEGER __fastcall NtfsWriteLog(
        __int64 a1,
        __int64 a2,
        void *a3,
        int a4,
        __int64 *a5,
        int a6,
        int a7,
        __int64 *a8,
        int a9,
        __int64 a10,
        __int16 a11,
        __int16 a12,
        int a13)
{
  __int64 v13; // rax
  unsigned int v14; // esi
  __int64 v15; // rdi
  int v16; // ecx
  _BYTE *PoolWithTag; // rbx
  unsigned int v18; // ecx
  unsigned int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rax
  __int16 v22; // cx
  int v23; // eax
  __int64 v24; // rsi
  unsigned __int16 *v25; // rdx
  _DWORD *v26; // r11
  __int64 v27; // r9
  __int64 v28; // rax
  unsigned int v29; // ebx
  __int64 *v30; // r10
  int v31; // edx
  int v32; // ecx
  int v33; // r8d
  int v34; // eax
  LARGE_INTEGER *v35; // rcx
  LARGE_INTEGER v36; // rax
  int v37; // r9d
  __int64 v39; // r8
  unsigned int v40; // ecx
  __int64 v41; // rdx
  unsigned int i; // eax
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rax
  unsigned __int16 *v46; // r8
  size_t v47; // r9
  char *v48; // rdx
  unsigned __int16 v49; // ax
  __int64 v50; // rdx
  __int64 v51; // rbx
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned __int16 *v54; // r8
  size_t v55; // r9
  char *v56; // rdx
  unsigned __int16 *v57; // rdx
  __int64 v58; // rcx
  signed __int64 v59; // rax
  PDEVICE_OBJECT v60; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v62; // r8
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v65; // [rsp+70h] [rbp-1C8h]
  char v66; // [rsp+73h] [rbp-1C5h]
  unsigned int v67; // [rsp+74h] [rbp-1C4h]
  int v68; // [rsp+7Ch] [rbp-1BCh]
  int v70; // [rsp+88h] [rbp-1B0h]
  int v71; // [rsp+88h] [rbp-1B0h]
  int v72; // [rsp+8Ch] [rbp-1ACh]
  __int64 v73; // [rsp+90h] [rbp-1A8h]
  _BYTE *P; // [rsp+98h] [rbp-1A0h]
  _QWORD *v75; // [rsp+A0h] [rbp-198h]
  unsigned int v76; // [rsp+A8h] [rbp-190h]
  int v77; // [rsp+ACh] [rbp-18Ch]
  int v79; // [rsp+B8h] [rbp-180h]
  LARGE_INTEGER Lsn; // [rsp+C0h] [rbp-178h] BYREF
  unsigned int v81; // [rsp+C8h] [rbp-170h]
  unsigned int v82; // [rsp+D0h] [rbp-168h]
  DWORD v83; // [rsp+D4h] [rbp-164h] BYREF
  int v84; // [rsp+D8h] [rbp-160h]
  LARGE_INTEGER *v85; // [rsp+E0h] [rbp-158h]
  __int64 v86; // [rsp+E8h] [rbp-150h]
  unsigned int v87; // [rsp+F0h] [rbp-148h]
  unsigned int v88; // [rsp+F4h] [rbp-144h]
  __int64 v89; // [rsp+F8h] [rbp-140h]
  __int64 v90; // [rsp+100h] [rbp-138h]
  __int64 v91; // [rsp+108h] [rbp-130h] BYREF
  __int64 v92; // [rsp+110h] [rbp-128h]
  __int64 v93; // [rsp+118h] [rbp-120h]
  __int64 v94; // [rsp+120h] [rbp-118h] BYREF
  PVOID BcbVoid; // [rsp+128h] [rbp-110h]
  _BYTE *v96; // [rsp+130h] [rbp-108h]
  __int64 v97; // [rsp+138h] [rbp-100h]
  const GUID *v98; // [rsp+140h] [rbp-F8h]
  struct _KTHREAD *CurrentThread; // [rsp+148h] [rbp-F0h]
  _BYTE v100[48]; // [rsp+150h] [rbp-E8h] BYREF
  _BYTE v101[96]; // [rsp+180h] [rbp-B8h] BYREF
  _BYTE *v102; // [rsp+1E0h] [rbp-58h] BYREF
  _QWORD v103[2]; // [rsp+1E8h] [rbp-50h]
  int v104; // [rsp+1F8h] [rbp-40h]

  BcbVoid = a3;
  v73 = a2;
  v13 = a1;
  v97 = a1;
  v76 = 0;
  v82 = 0;
  v67 = 0;
  v77 = 0;
  v84 = 0;
  v68 = 0;
  v83 = 0;
  if ( a9 || a6 )
  {
    v14 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 464LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL);
    v13 = a1;
  }
  else
  {
    v14 = 0;
  }
  v15 = *(_QWORD *)(a2 + 176);
  v90 = a10 >> *(_BYTE *)(v15 + 472);
  v66 = 0;
  v65 = 0;
  v89 = v15;
  v16 = *(_DWORD *)(v15 + 4);
  if ( (v16 & 0x1000) == 0 || (v16 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  else
  {
    PoolWithTag = v101;
    P = v101;
    if ( *(_DWORD *)(v13 + 20) )
    {
      v79 = 40;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1072), 1u);
      if ( **(unsigned __int16 **)(v15 + 1280) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v15 + 1280) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v15 + 1289)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v15 + 5400) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 352) = 3;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741432, 1442359);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442359LL);
      }
      *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v15 + 1072);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1304), 1u) )
        *(_QWORD *)(v15 + 1296) = LfsQueryLastLsn(*(_QWORD *)(v15 + 216));
      v66 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v57 = *(unsigned __int16 **)(v15 + 1280);
      if ( (v57[3] & 1) != 0 )
        v58 = (__int64)v57 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v57 + 24;
      else
        v58 = (__int64)v57 + *(unsigned int *)(a1 + 20);
      v85 = (LARGE_INTEGER *)v58;
      *(_BYTE *)(v58 + 4) = 1;
      *(LARGE_INTEGER *)(v58 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v58 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v58 + 8) = NtfsLarge0;
      v79 = 40;
      *(_DWORD *)(v58 + 36) = 40;
      *(_DWORD *)(v58 + 32) = 1;
      ExReleaseResourceLite((PERESOURCE)(v15 + 1072));
      v65 = 0;
      v77 = 40;
      v84 = 40;
      a2 = v73;
      if ( a7 )
      {
        v77 = *(_DWORD *)(v15 + 2384) + 40;
        v84 = v77;
      }
      PoolWithTag = v101;
    }
    if ( a13 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 840), 1u);
      v43 = v73;
      if ( *(_DWORD *)(*(_QWORD *)(v73 + 272) + 4LL) )
        goto LABEL_109;
      v44 = *(_QWORD *)(v15 + 48);
      if ( v73 != v44 && !*(_DWORD *)(*(_QWORD *)(v44 + 272) + 4LL) )
      {
        v53 = NtfsAddOpenAttributeForScb(a1, v15);
        v86 = v53;
        v54 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4864) + 208LL);
        v55 = *v54;
        v71 = *v54;
        if ( (v54[3] & 1) != 0 )
          v56 = (char *)v54 + (unsigned int)(v55 * (*(_DWORD *)(*(_QWORD *)(v53 + 32) + 16LL) - 1)) + 24;
        else
          v56 = (char *)v54 + *(unsigned int *)(*(_QWORD *)(v53 + 32) + 16LL);
        memmove(v100, v56, v55);
        ExReleaseResourceLite((PERESOURCE)(v15 + 840));
        NtfsWriteLog(a1, *(_QWORD *)(v15 + 48), 0, 28, (__int64)v100, v71, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 840), 1u);
        v43 = v73;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v43 + 272) + 4LL) )
      {
LABEL_109:
        ExReleaseResourceLite((PERESOURCE)(v15 + 840));
      }
      else
      {
        v45 = NtfsAddOpenAttributeForScb(a1, v15);
        v86 = v45;
        v46 = *(unsigned __int16 **)(*(_QWORD *)(v15 + 4864) + 208LL);
        v47 = *v46;
        v70 = *v46;
        if ( (v46[3] & 1) != 0 )
          v48 = (char *)v46 + (unsigned int)(v47 * (*(_DWORD *)(*(_QWORD *)(v45 + 32) + 16LL) - 1)) + 24;
        else
          v48 = (char *)v46 + *(unsigned int *)(*(_QWORD *)(v45 + 32) + 16LL);
        memmove(v100, v48, v47);
        ExReleaseResourceLite((PERESOURCE)(v15 + 840));
        v49 = *(_WORD *)(v73 + 248);
        if ( v49 )
          v50 = *(_QWORD *)(v73 + 256);
        else
          v50 = 0LL;
        NtfsWriteLog(a1, v73, 0, 28, (__int64)v100, v70, 0, v50, v49, 0LL, 0, 0, 0);
      }
    }
    if ( v14 > 8 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v14 - 1) + 40, 0x4C46744Eu);
      P = PoolWithTag;
    }
    v102 = PoolWithTag;
    LODWORD(v103[0]) = 40;
    v18 = 1;
    v72 = 1;
    *((_WORD *)PoolWithTag + 7) = v14;
    v75 = PoolWithTag + 32;
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v14 )
    {
      v96 = PoolWithTag + 32;
      v19 = v14;
      v81 = v14;
      v20 = v90;
      v93 = v90;
      while ( 1 )
      {
        if ( !v19 )
        {
          v79 = LODWORD(v103[0]) + 8 * (v14 - 1);
          LODWORD(v103[0]) = v79;
          v18 = 1;
          goto LABEL_15;
        }
        if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, v73, v20, &v91, &v94, 0LL, 0LL) )
          break;
        v39 = v91;
        if ( !v91 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1448264, v37, *(_QWORD *)(v73 + 168) + 8LL, *(_QWORD *)(v73 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161948LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1448264);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v73 + 168) + 8, *(_QWORD *)(v73 + 168), 1448264LL);
        }
        v40 = v81;
        v41 = v94;
        if ( v94 > v81 )
          v41 = v81;
        v94 = v41;
        for ( i = 0; ; ++i )
        {
          v87 = i;
          if ( i >= (unsigned int)v41 )
            break;
          *v75++ = v39;
          v96 = v75;
          v91 = ++v39;
        }
        v20 = v41 + v93;
        v93 += v41;
        v19 = v40 - v41;
        v81 = v19;
      }
      v24 = a1;
      if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 20) )
        NtfsCleanupFailedTransaction(a1);
      Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v15 + 216));
    }
    else
    {
LABEL_15:
      if ( a6 )
      {
        v103[1] = a5;
        v104 = a6;
        v82 = 1;
        v76 = 1;
        v18 = 2;
        v72 = 2;
      }
      if ( a5 != a8 && a9 && a7 != 1 )
      {
        v21 = 2LL * v18;
        v103[v21 - 1] = a8;
        LODWORD(v103[v21]) = a9;
        v76 = v18;
        v72 = v18 + 1;
        v79 = v103[0];
      }
      *(_WORD *)PoolWithTag = a4;
      *((_WORD *)PoolWithTag + 1) = a7;
      *((_WORD *)PoolWithTag + 2) = v103[0];
      *((_WORD *)PoolWithTag + 3) = a6;
      v22 = *((_WORD *)PoolWithTag + 2);
      *((_WORD *)PoolWithTag + 4) = v22;
      if ( a5 && a5 != a8 )
        *((_WORD *)PoolWithTag + 4) = v22 + ((a6 + 7) & 0xFFF8);
      *((_WORD *)PoolWithTag + 5) = a9;
      *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(v73 + 272) + 8LL);
      *((_WORD *)PoolWithTag + 8) = a11;
      *((_WORD *)PoolWithTag + 9) = a12;
      if ( v73 == *(_QWORD *)(v15 + 48) )
      {
        v23 = *(unsigned __int16 *)(v15 + 344) >> 9;
      }
      else if ( *(_DWORD *)(v73 + 240) == 160 )
      {
        v23 = *(unsigned __int16 *)(v73 + 672) >> 9;
      }
      else
      {
        LOWORD(v23) = 0;
      }
      *((_WORD *)PoolWithTag + 11) = v23;
      *((_QWORD *)PoolWithTag + 3) = v90;
      *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v15 + 464) >> 9);
      v24 = a1;
      if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && a4 == 27 )
      {
        v52 = *(_QWORD *)(a1 + 376);
        if ( v52 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 208LL), a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v15 + 1176), 1u);
      v25 = *(unsigned __int16 **)(v15 + 1280);
      v26 = (_DWORD *)(a1 + 20);
      if ( (v25[3] & 1) != 0 )
        v27 = (__int64)v25 + (*v26 - 1) * (unsigned int)*v25 + 24;
      else
        v27 = (__int64)v25 + (unsigned int)*v26;
      v85 = (LARGE_INTEGER *)v27;
      if ( a7 == 1 )
      {
        v30 = a8;
        v28 = *a8;
        v92 = *a8;
        v29 = 0;
        if ( (*(_DWORD *)(v15 + 4) & 0x10) == 0 )
        {
          v29 = -((v79 + 7) & 0xFFFFFFF8);
          v67 = v29;
          if ( v82 )
          {
            v29 -= (LODWORD(v103[2 * v82]) + 7) & 0xFFFFFFF8;
            v67 = v29;
          }
          v68 = -1;
        }
      }
      else
      {
        v28 = *(_QWORD *)(v27 + 24);
        v92 = v28;
        v29 = 0;
        if ( a7 )
        {
          v29 = (v79 + 7) & 0xFFFFFFF8;
          v67 = v29;
          if ( v76 )
          {
            v29 += (LODWORD(v103[2 * v76]) + 7) & 0xFFFFFFF8;
            v67 = v29;
          }
          v68 = 1;
        }
        v30 = a8;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x800000) != 0 )
        v31 = 2;
      else
        v31 = 0;
      v32 = 0;
      if ( !a5 )
        v32 = 4;
      v33 = 0;
      if ( !v30 )
        v33 = 8;
      v88 = LfsWrite(
              *(_QWORD *)(v15 + 216),
              v72,
              (unsigned int)&v102,
              v27,
              a1 + 20,
              v28,
              *(_QWORD *)(v27 + 16),
              v29 + v77,
              v31 | v32 | (unsigned int)v33,
              (__int64)&v83,
              (__int64)&Lsn);
      if ( NtfsRemainingSpaceThreshold && v88 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
      {
        while ( 1 )
        {
          v59 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 7408), 0LL);
          if ( !v59 || byte_1C0073ED4 )
            break;
          if ( v59 == _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 7408), 0LL, v59) )
          {
            if ( (_InterlockedExchange(&dword_1C0073E90, 5) & 1) == 0 )
            {
              ++*(_DWORD *)(v15 + 4824);
              v60 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(Dpc) = *(_DWORD *)(v15 + 4824);
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_ec28f9caf7c237a7753caaddb12ce773_Traceguids,
                  v15,
                  Dpc);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v60)) != 0LL )
              {
                xmmword_1C0073EE8 = *ActivityIdThread;
                v62 = (const GUID *)&xmmword_1C0073EE8;
                qword_1C0073EE0 = (__int64)&xmmword_1C0073EE8;
              }
              else
              {
                v62 = 0LL;
                qword_1C0073EE0 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x8000) != 0 )
              {
                v98 = v62;
                LODWORD(Dpc) = 1;
                Template_pq((__int64)v60, &WORKITEM_QUEUE, v62, &stru_1C0073EB0, Dpc);
              }
              ExQueueWorkItem(&stru_1C0073EB0, CriticalWorkQueue);
            }
            break;
          }
        }
      }
      v34 = *(_DWORD *)(a1 + 396);
      if ( (v34 & 0x400) != 0 && a4 == 27 && *(_QWORD *)(a1 + 376) )
        *(_DWORD *)(a1 + 396) = v34 & 0xFFFFFBFF;
      v35 = v85;
      v85[4].HighPart += v67;
      v35[4].LowPart += v68;
      v35[2] = Lsn;
      if ( *(_DWORD *)(v15 + 4836) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
        v35[5].LowPart = v83;
      v36.QuadPart = v92;
      if ( a7 != 1 )
        v36 = Lsn;
      v35[3] = v36;
      if ( !v35[1].QuadPart )
        v35[1] = Lsn;
      if ( v66 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 1304), 0xFFFFFFFF);
        v66 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v15 + 1176));
      *(_DWORD *)(a1 + 4) |= 0x20u;
      if ( BcbVoid )
      {
        CcSetDirtyPinnedData(BcbVoid, &Lsn);
        if ( !byte_1C0073ED4 && _InterlockedExchange(&dword_1C0073ED0, 0) == 1 )
        {
          v51 = MEMORY[0xFFFFF78000000320];
          qword_1C00742D8 = v51 + 50000000LL / KeQueryTimeIncrement();
          xmmword_1C0073EA0 = xmmword_1C00503C8;
          qword_1C0073E98 = (__int64)&xmmword_1C0073EA0;
          KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
        }
      }
      PoolWithTag = P;
    }
    if ( v66 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v15 + 1072), 1u);
      v65 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v15 + 1304));
      NtfsFreeRestartTableIndex(v15 + 1072, *(_DWORD *)(v24 + 20));
      if ( !*(_WORD *)(*(_QWORD *)(v15 + 1280) + 4LL) )
        KeSetEvent((PRKEVENT)(v15 + 5376), 0, 0);
      *(_DWORD *)(v24 + 20) = 0;
      PoolWithTag = P;
    }
    if ( v65 )
      ExReleaseResourceLite((PERESOURCE)(v15 + 1072));
    if ( PoolWithTag != v101 )
      ExFreePoolWithTag(PoolWithTag, 0);
    return Lsn;
  }
}
