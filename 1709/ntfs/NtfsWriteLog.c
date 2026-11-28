/*
 * XREFs of NtfsWriteLog @ 0x1C0102060
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C001FDC8 (NtfsInitializeDirectory.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C00291BC (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00294CC (NtfsSetVolumeInformationFlags.c)
 *     NtfsEncryptStream @ 0x1C0041D7C (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C004A1F8 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWriteFileSizes @ 0x1C00C1D10 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D7C10 (NtfsCommitCurrentTransaction.c)
 *     PushIndexRoot @ 0x1C00E6F1C (PushIndexRoot.c)
 *     NtfsAssignSecurity @ 0x1C00EAC5C (NtfsAssignSecurity.c)
 *     NtfsInitializeMftRecord @ 0x1C00EB180 (NtfsInitializeMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C00EB2F0 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00ED838 (NtfsAllocateRecord.c)
 *     NtfsAddNameToParent @ 0x1C00EF478 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C00EFBC0 (AddToIndex.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtOfsPutData @ 0x1C00F05C8 (NtOfsPutData.c)
 *     NtfsCreateAttribute @ 0x1C00F09FC (NtfsCreateAttribute.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00F6E20 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_ @ 0x1C00F7B70 (NtfsChangeAttributeValue_TemporaryCompilerBugWorkaround_.c)
 *     InsertSimpleAllocation @ 0x1C00F9C24 (InsertSimpleAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00F9E14 (NtfsDeleteAttributeRecord.c)
 *     DeleteSimple @ 0x1C00FA10C (DeleteSimple.c)
 *     PruneIndex @ 0x1C00FACA4 (PruneIndex.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00FB2C8 (NtfsCreateAttributeWithAllocation.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00FC31C (NtfsCreateNonresidentWithValue.c)
 *     InsertSimpleRoot @ 0x1C00FD330 (InsertSimpleRoot.c)
 *     InsertWithBufferSplit @ 0x1C00FD7B0 (InsertWithBufferSplit.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C0104820 (NtfsCheckpointVolume.c)
 *     NtfsAddAttributeAllocation @ 0x1C01071C0 (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateBitmapRun @ 0x1C010AC2C (NtfsAllocateBitmapRun.c)
 *     NtfsFreeBitmapRun @ 0x1C010DB98 (NtfsFreeBitmapRun.c)
 *     NtfsDeallocateMftRecord @ 0x1C010DEB0 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C010E22C (NtfsDeallocateRecord.c)
 *     NtfsChangeAttributeCompression @ 0x1C0113634 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0114838 (NtfsSetTotalAllocatedField.c)
 *     NtOfsCreateIndex @ 0x1C0116FA4 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C011E7F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C0141308 (NtfsDeleteAttributeAllocation.c)
 *     MoveAttributeToOwnRecord @ 0x1C0149CA0 (MoveAttributeToOwnRecord.c)
 *     NtfsAbortTransaction @ 0x1C014F69C (NtfsAbortTransaction.c)
 *     NtfsReserveMftRecord @ 0x1C015CE58 (NtfsReserveMftRecord.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C015E0E0 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsExtendBitmap @ 0x1C0169ED0 (NtfsExtendBitmap.c)
 *     SplitFileRecord @ 0x1C016DF04 (SplitFileRecord.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C01A762C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C01AAF90 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C01ABB34 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C01AC63C (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C01AE338 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C01AED68 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C01BE7B0 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C01D2CF0 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01D59BC (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01DB33C (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01E55DC (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01EBC68 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01EBDB8 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C01EE160 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01EE304 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01EE44C (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01EE5B8 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01EE6E0 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01EE890 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01F06E8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01F19AC (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsLookupRealAllocation @ 0x1C0013D20 (NtfsLookupRealAllocation.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C00155A4 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C0024B9C (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0024C88 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     McTemplateK0pq @ 0x1C003D800 (McTemplateK0pq.c)
 *     WPP_SF_qD @ 0x1C003E014 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C0103040 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C0103ED0 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C014017C (NtfsAddOpenAttributeForScb.c)
 *     TxfAddLsnPair @ 0x1C0168430 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01DB4B0 (NtfsCleanupFailedTransaction.c)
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
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // esi
  __int64 v16; // rdi
  int v17; // ecx
  _BYTE *PoolWithTag; // rbx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rax
  __int16 v23; // cx
  __int16 v24; // ax
  unsigned __int16 *v25; // rdx
  _DWORD *v26; // r10
  __int64 v27; // r9
  __int64 v28; // rax
  unsigned int v29; // r8d
  __int64 *v30; // r11
  int v31; // ecx
  int v32; // r8d
  int v33; // ecx
  __int64 v34; // rdx
  int v35; // eax
  LARGE_INTEGER *v36; // rcx
  LARGE_INTEGER v37; // rax
  int v38; // r9d
  __int64 v40; // r8
  unsigned int v41; // ecx
  __int64 v42; // rdx
  unsigned int i; // eax
  unsigned int v44; // r8d
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rax
  unsigned __int16 *v48; // r8
  size_t v49; // r9
  char *v50; // rdx
  unsigned __int16 v51; // ax
  __int64 v52; // rcx
  signed __int64 v53; // rax
  __int64 v54; // rbx
  __int64 v55; // rcx
  __int64 v56; // rax
  unsigned __int16 *v57; // r8
  size_t v58; // r9
  char *v59; // rdx
  PDEVICE_OBJECT v60; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v62; // r8
  unsigned __int16 *v63; // rdx
  __int64 v64; // rcx
  PKDPC Dpc; // [rsp+20h] [rbp-228h]
  char v67; // [rsp+71h] [rbp-1D7h]
  char v68; // [rsp+73h] [rbp-1D5h]
  int v69; // [rsp+78h] [rbp-1D0h]
  int v70; // [rsp+78h] [rbp-1D0h]
  int v71; // [rsp+78h] [rbp-1D0h]
  unsigned int v72; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v73; // [rsp+80h] [rbp-1C8h]
  int v75; // [rsp+90h] [rbp-1B8h]
  _BYTE *P; // [rsp+98h] [rbp-1B0h]
  __int64 *v78; // [rsp+A8h] [rbp-1A0h]
  int v79; // [rsp+B4h] [rbp-194h]
  int v80; // [rsp+B8h] [rbp-190h]
  int v82; // [rsp+C0h] [rbp-188h]
  LARGE_INTEGER Lsn; // [rsp+C8h] [rbp-180h] BYREF
  int v84; // [rsp+D0h] [rbp-178h]
  DWORD v85; // [rsp+D4h] [rbp-174h] BYREF
  int v86; // [rsp+D8h] [rbp-170h]
  int v87; // [rsp+DCh] [rbp-16Ch]
  unsigned int v88; // [rsp+E0h] [rbp-168h]
  LARGE_INTEGER *v89; // [rsp+E8h] [rbp-160h]
  unsigned int v90; // [rsp+F0h] [rbp-158h]
  __int64 v91; // [rsp+F8h] [rbp-150h]
  unsigned int v92; // [rsp+100h] [rbp-148h]
  __int64 v93; // [rsp+108h] [rbp-140h] BYREF
  __int64 v94; // [rsp+110h] [rbp-138h] BYREF
  __int64 v95; // [rsp+118h] [rbp-130h]
  __int64 v96; // [rsp+120h] [rbp-128h]
  __int64 v97; // [rsp+128h] [rbp-120h]
  __int64 v98; // [rsp+130h] [rbp-118h]
  __int64 *v99; // [rsp+138h] [rbp-110h]
  PVOID BcbVoid; // [rsp+140h] [rbp-108h]
  __int64 v101; // [rsp+148h] [rbp-100h]
  struct _KTHREAD *CurrentThread; // [rsp+150h] [rbp-F8h]
  const GUID *v103; // [rsp+158h] [rbp-F0h]
  _BYTE v104[48]; // [rsp+160h] [rbp-E8h] BYREF
  _BYTE v105[96]; // [rsp+190h] [rbp-B8h] BYREF
  _BYTE *v106; // [rsp+1F0h] [rbp-58h] BYREF
  _DWORD v107[2]; // [rsp+1F8h] [rbp-50h]
  __int64 v108; // [rsp+200h] [rbp-48h]
  int v109; // [rsp+208h] [rbp-40h]

  BcbVoid = a3;
  v13 = a2;
  v14 = a1;
  v101 = a1;
  v79 = 0;
  v84 = 0;
  v72 = 0;
  v73 = 0;
  v80 = 0;
  v87 = 0;
  v82 = 0;
  v85 = 0;
  if ( a9 || a6 )
  {
    v15 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
    v14 = a1;
  }
  else
  {
    v15 = 0;
  }
  v16 = *(_QWORD *)(a2 + 176);
  v96 = a10 >> *(_BYTE *)(v16 + 480);
  v68 = 0;
  v67 = 0;
  v98 = v16;
  v17 = *(_DWORD *)(v16 + 4);
  if ( (v17 & 0x1000) == 0 || (v17 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  else
  {
    PoolWithTag = v105;
    P = v105;
    if ( *(_DWORD *)(v14 + 20) )
    {
      v75 = 40;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1128), 1u);
      if ( **(unsigned __int16 **)(v16 + 1336) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v16 + 1336) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v16 + 1345)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v16 + 5392) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 352) = 3;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225864LL, 1442357LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442357LL);
      }
      *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v16 + 1128);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1360), 1u) )
        *(_QWORD *)(v16 + 1352) = LfsQueryLastLsn(*(_QWORD *)(v16 + 224));
      v68 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v63 = *(unsigned __int16 **)(v16 + 1336);
      if ( (v63[3] & 1) != 0 )
        v64 = (__int64)v63 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v63 + 24;
      else
        v64 = (__int64)v63 + *(unsigned int *)(a1 + 20);
      v89 = (LARGE_INTEGER *)v64;
      *(_BYTE *)(v64 + 4) = 1;
      *(LARGE_INTEGER *)(v64 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v64 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v64 + 8) = NtfsLarge0;
      v75 = 40;
      *(_DWORD *)(v64 + 36) = 40;
      *(_DWORD *)(v64 + 32) = 1;
      ExReleaseResourceLite((PERESOURCE)(v16 + 1128));
      v67 = 0;
      v80 = 40;
      v87 = 40;
      v13 = a2;
      if ( a7 )
      {
        v80 = *(_DWORD *)(v16 + 2440) + 40;
        v87 = v80;
      }
      v72 = 0;
      PoolWithTag = v105;
    }
    if ( a13 && !*(_DWORD *)(*(_QWORD *)(v13 + 272) + 4LL) )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 896), 1u);
      v45 = a2;
      if ( *(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
      {
        ExReleaseResourceLite((PERESOURCE)(v16 + 896));
      }
      else
      {
        v46 = *(_QWORD *)(v16 + 48);
        if ( a2 != v46 && !*(_DWORD *)(*(_QWORD *)(v46 + 272) + 4LL) )
        {
          v56 = NtfsAddOpenAttributeForScb(a1, v16);
          v91 = v56;
          v57 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
          v58 = *v57;
          v71 = *v57;
          if ( (v57[3] & 1) != 0 )
            v59 = (char *)v57 + (unsigned int)(v58 * (*(_DWORD *)(*(_QWORD *)(v56 + 32) + 16LL) - 1)) + 24;
          else
            v59 = (char *)v57 + *(unsigned int *)(*(_QWORD *)(v56 + 32) + 16LL);
          memmove(v104, v59, v58);
          ExReleaseResourceLite((PERESOURCE)(v16 + 896));
          NtfsWriteLog(a1, *(_QWORD *)(v16 + 48), 0, 28, (__int64)v104, v71, 0, 0LL, 0, 0LL, 0, 0, 0);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 896), 1u);
          v45 = a2;
        }
        if ( *(_DWORD *)(*(_QWORD *)(v45 + 272) + 4LL) )
        {
          ExReleaseResourceLite((PERESOURCE)(v16 + 896));
        }
        else
        {
          v47 = NtfsAddOpenAttributeForScb(a1, v16);
          v91 = v47;
          v48 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
          v49 = *v48;
          v70 = *v48;
          if ( (v48[3] & 1) != 0 )
            v50 = (char *)v48 + (unsigned int)(v49 * (*(_DWORD *)(*(_QWORD *)(v47 + 32) + 16LL) - 1)) + 24;
          else
            v50 = (char *)v48 + *(unsigned int *)(*(_QWORD *)(v47 + 32) + 16LL);
          memmove(v104, v50, v49);
          ExReleaseResourceLite((PERESOURCE)(v16 + 896));
          v51 = *(_WORD *)(a2 + 248);
          if ( v51 )
            v52 = *(_QWORD *)(a2 + 256);
          else
            v52 = 0LL;
          NtfsWriteLog(a1, a2, 0, 28, (__int64)v104, v70, 0, v52, v51, 0LL, 0, 0, 0);
        }
      }
    }
    if ( v15 > 8 )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v15 - 1) + 40, 0x4C46744Eu);
      P = PoolWithTag;
    }
    v106 = PoolWithTag;
    v107[0] = 40;
    v19 = 1;
    v69 = 1;
    v86 = 1;
    *((_WORD *)PoolWithTag + 7) = v15;
    v78 = (__int64 *)(PoolWithTag + 32);
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v15 )
    {
      v99 = (__int64 *)(PoolWithTag + 32);
      v20 = v15;
      v88 = v15;
      v21 = v96;
      v95 = v96;
      while ( 1 )
      {
        if ( !v20 )
        {
          v75 = 8 * v15 + 32;
          v107[0] = v75;
          v19 = 1;
          goto LABEL_15;
        }
        if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, a2, v21, &v94, (unsigned __int64 *)&v93, 0LL, 0LL) )
          break;
        v40 = v94;
        if ( !v94 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(
            a1,
            2,
            1448267,
            v38,
            *(_QWORD *)(a2 + 168) + 8LL,
            *(_QWORD *)(a2 + 168),
            0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1350016194BLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1448267LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448267LL);
        }
        v41 = v88;
        v42 = v93;
        if ( v93 > v88 )
          v42 = v88;
        v93 = v42;
        for ( i = 0; ; ++i )
        {
          v92 = i;
          if ( i >= (unsigned int)v42 )
            break;
          *v78++ = v40;
          v99 = v78;
          v94 = ++v40;
        }
        v21 = v42 + v95;
        v95 += v42;
        v20 = v41 - v42;
        v88 = v20;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 20) )
        NtfsCleanupFailedTransaction(a1);
      Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v16 + 224));
    }
    else
    {
LABEL_15:
      if ( a6 )
      {
        v108 = (__int64)a5;
        v109 = a6;
        v84 = 1;
        v79 = 1;
        v19 = 2;
        v69 = 2;
        v86 = 2;
      }
      if ( a5 != a8 && a9 && a7 != 1 )
      {
        v22 = 2LL * v19;
        *(_QWORD *)&v107[2 * v22 - 2] = a8;
        v107[2 * v22] = a9;
        v79 = v19;
        v69 = v19 + 1;
        v86 = v19 + 1;
        v75 = v107[0];
      }
      *(_WORD *)PoolWithTag = a4;
      *((_WORD *)PoolWithTag + 1) = a7;
      *((_WORD *)PoolWithTag + 2) = v107[0];
      *((_WORD *)PoolWithTag + 3) = a6;
      v23 = *((_WORD *)PoolWithTag + 2);
      *((_WORD *)PoolWithTag + 4) = v23;
      if ( a5 && a5 != a8 )
        *((_WORD *)PoolWithTag + 4) = v23 + ((a6 + 7) & 0xFFF8);
      *((_WORD *)PoolWithTag + 5) = a9;
      *((_WORD *)PoolWithTag + 6) = *(_WORD *)(*(_QWORD *)(a2 + 272) + 8LL);
      *((_WORD *)PoolWithTag + 8) = a11;
      *((_WORD *)PoolWithTag + 9) = a12;
      if ( a2 == *(_QWORD *)(v16 + 48) )
      {
        v24 = *(_WORD *)(v16 + 352) >> 9;
      }
      else if ( *(_DWORD *)(a2 + 240) == 160 )
      {
        v24 = *(_WORD *)(a2 + 680) >> 9;
      }
      else
      {
        v24 = 0;
      }
      *((_WORD *)PoolWithTag + 11) = v24;
      *((_QWORD *)PoolWithTag + 3) = v96;
      *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v16 + 472) >> 9);
      if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && a4 == 27 )
      {
        v55 = *(_QWORD *)(a1 + 376);
        if ( v55 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v55 + 8) + 208LL), a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v16 + 1232), 1u);
      v25 = *(unsigned __int16 **)(v16 + 1336);
      v26 = (_DWORD *)(a1 + 20);
      if ( (v25[3] & 1) != 0 )
        v27 = (__int64)v25 + (*v26 - 1) * (unsigned int)*v25 + 24;
      else
        v27 = (__int64)v25 + (unsigned int)*v26;
      v89 = (LARGE_INTEGER *)v27;
      if ( a7 == 1 )
      {
        v30 = a8;
        v28 = *a8;
        v97 = *a8;
        if ( (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
        {
          v44 = -((v75 + 7) & 0xFFFFFFF8);
          v72 = v44;
          v73 = v44;
          if ( v84 )
          {
            v72 = v44 - ((v107[4 * v84] + 7) & 0xFFFFFFF8);
            v73 = v72;
          }
          v82 = -1;
        }
      }
      else
      {
        v28 = *(_QWORD *)(v27 + 24);
        v97 = v28;
        if ( a7 )
        {
          v29 = (v75 + 7) & 0xFFFFFFF8;
          v72 = v29;
          v73 = v29;
          if ( v79 )
          {
            v72 = ((v107[4 * v79] + 7) & 0xFFFFFFF8) + v29;
            v73 = v72;
          }
          v82 = 1;
        }
        v30 = a8;
      }
      v31 = 8;
      if ( v30 )
        v31 = 0;
      v32 = v31 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
      v33 = 4;
      if ( a5 )
        v33 = 0;
      v90 = LfsWrite(
              *(_QWORD *)(v16 + 224),
              v69,
              (unsigned int)&v106,
              v27,
              a1 + 20,
              v28,
              *(_QWORD *)(v27 + 16),
              v80 + v72,
              v33 | (unsigned int)v32,
              (__int64)&v85,
              (__int64)&Lsn);
      if ( NtfsRemainingSpaceThreshold && v90 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
      {
        while ( 1 )
        {
          v53 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 7400), 0LL);
          if ( !v53 || byte_1C0084174 )
            break;
          if ( v53 == _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 7400), 0LL, v53) )
          {
            if ( (_InterlockedExchange(&dword_1C0084130, 5) & 1) == 0 )
            {
              ++*(_DWORD *)(v16 + 4880);
              v60 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(Dpc) = *(_DWORD *)(v16 + 4880);
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_848533f380b83e9f380e60fe8745c4a7_Traceguids,
                  v16,
                  Dpc);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v60, v34)) != 0LL )
              {
                xmmword_1C0084188 = *ActivityIdThread;
                v62 = (const GUID *)&xmmword_1C0084188;
                qword_1C0084180 = (__int64)&xmmword_1C0084188;
              }
              else
              {
                v62 = 0LL;
                qword_1C0084180 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
              {
                v103 = v62;
                LODWORD(Dpc) = 1;
                McTemplateK0pq((__int64)v60, &WORKITEM_QUEUE, v62, &stru_1C0084150, Dpc);
              }
              ExQueueWorkItem(&stru_1C0084150, CriticalWorkQueue);
            }
            break;
          }
        }
      }
      v35 = *(_DWORD *)(a1 + 396);
      if ( (v35 & 0x400) != 0 && a4 == 27 && *(_QWORD *)(a1 + 376) )
        *(_DWORD *)(a1 + 396) = v35 & 0xFFFFFBFF;
      v36 = v89;
      v89[4].HighPart += v73;
      v36[4].LowPart += v82;
      v36[2] = Lsn;
      if ( *(_DWORD *)(v16 + 4892) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
        v36[5].LowPart = v85;
      v37.QuadPart = v97;
      if ( a7 != 1 )
        v37 = Lsn;
      v36[3] = v37;
      if ( !v36[1].QuadPart )
        v36[1] = Lsn;
      if ( v68 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1360), 0xFFFFFFFF);
        v68 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v16 + 1232));
      *(_DWORD *)(a1 + 4) |= 0x20u;
      if ( BcbVoid )
      {
        CcSetDirtyPinnedData(BcbVoid, &Lsn);
        if ( !byte_1C0084174 && _InterlockedExchange(&dword_1C0084170, 0) == 1 )
        {
          v54 = MEMORY[0xFFFFF78000000320];
          qword_1C00845A8 = v54 + 50000000LL / KeQueryTimeIncrement();
          xmmword_1C0084140 = xmmword_1C005BCA0;
          qword_1C0084138 = (__int64)&xmmword_1C0084140;
          KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
        }
      }
      PoolWithTag = P;
    }
    if ( v68 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1128), 1u);
      v67 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v16 + 1360));
      NtfsFreeRestartTableIndex(v16 + 1128, *(_DWORD *)(a1 + 20));
      if ( !*(_WORD *)(*(_QWORD *)(v16 + 1336) + 4LL) )
        KeSetEvent((PRKEVENT)(v16 + 5368), 0, 0);
      *(_DWORD *)(a1 + 20) = 0;
      PoolWithTag = P;
    }
    if ( v67 )
      ExReleaseResourceLite((PERESOURCE)(v16 + 1128));
    if ( PoolWithTag != v105 )
      ExFreePoolWithTag(PoolWithTag, 0);
    return Lsn;
  }
}
