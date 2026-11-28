/*
 * XREFs of NtfsWriteLog @ 0x1C00ED4B0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002353C (NtfsInitializeDirectory.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0026B04 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C0039ED4 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C0043E20 (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAbortTransaction @ 0x1C0097F18 (NtfsAbortTransaction.c)
 *     NtfsChangeAttributeCompression @ 0x1C009CED8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C009D774 (NtfsSetTotalAllocatedField.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C009FB1C (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00A01DC (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A09EC (NtfsCreateAttributeWithAllocation.c)
 *     PruneIndex @ 0x1C00A2F20 (PruneIndex.c)
 *     DeleteSimple @ 0x1C00A5EC0 (DeleteSimple.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A6178 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A64F0 (NtfsDeallocateRecord.c)
 *     NtfsFreeBitmapRun @ 0x1C00A81CC (NtfsFreeBitmapRun.c)
 *     NtfsCheckpointVolume @ 0x1C00AE8B8 (NtfsCheckpointVolume.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CA370 (NtfsCommitCurrentTransaction.c)
 *     NtfsAllocateRecord @ 0x1C00DBBDC (NtfsAllocateRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C00DCA6C (NtfsInitializeMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C00DCBD0 (NtfsCreateNewFile.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsAddNameToParent @ 0x1C00DFE40 (NtfsAddNameToParent.c)
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 *     InsertSimpleAllocation @ 0x1C00E07D8 (InsertSimpleAllocation.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsAllocateBitmapRun @ 0x1C00E6248 (NtfsAllocateBitmapRun.c)
 *     NtOfsPutData @ 0x1C00E98EC (NtOfsPutData.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00EAB38 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00EB1B8 (NtfsChangeAttributeValue.c)
 *     NtfsWriteFileSizes @ 0x1C00ECD90 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     InsertSimpleRoot @ 0x1C010D49C (InsertSimpleRoot.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C010D9C4 (NtfsDeleteAttributeAllocation.c)
 *     PushIndexRoot @ 0x1C010F670 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C010FD90 (InsertWithBufferSplit.c)
 *     NtfsAssignSecurity @ 0x1C0114BB4 (NtfsAssignSecurity.c)
 *     MoveAttributeToOwnRecord @ 0x1C0115884 (MoveAttributeToOwnRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122784 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C013A1EC (NtOfsCreateIndex.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0173CE4 (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C0176F84 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0177B18 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0178654 (NtfsRedoAttribute.c)
 *     SplitFileRecord @ 0x1C017A048 (SplitFileRecord.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C017AF3C (NtfsAllocateMftReservedRecord.c)
 *     NtfsExtendBitmap @ 0x1C017B978 (NtfsExtendBitmap.c)
 *     NtfsModifyBitsInBitmap @ 0x1C017C404 (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C018BE60 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01A324C (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01A9104 (NtfsCleanLogFileMetadata.c)
 *     NtfsWriteCompensationLogRecord @ 0x1C01A960C (NtfsWriteCompensationLogRecord.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01B6314 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01BCC64 (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01BCDB0 (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C01BF37C (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01BF518 (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01BF658 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01BF7C4 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01BF8EC (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01BFB24 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01C1924 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01C2B8C (NtfsVerifyAndFixMftBitmap.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C01DAFEC (TxfAddTxfDataAttributeInternal.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0010D30 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C00204C8 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020574 (NtfsFreeRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0027740 (memmove.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00335A4 (NtfsLookupRealAllocationInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     WPP_SF_qD @ 0x1C00355FC (WPP_SF_qD.c)
 *     Template_pq @ 0x1C00360E8 (Template_pq.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00EE510 (LfsWrite.c)
 *     LfsQueryLastLsn @ 0x1C00EF430 (LfsQueryLastLsn.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C0111DB4 (NtfsAddOpenAttributeForScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01A9270 (NtfsCleanupFailedTransaction.c)
 *     TxfAddLsnPair @ 0x1C01C79B8 (TxfAddLsnPair.c)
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
  __int64 v14; // rdi
  int v15; // eax
  unsigned __int16 *v17; // rdx
  __int64 v18; // rcx
  struct _ERESOURCE *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rbx
  bool v23; // zf
  unsigned __int16 *v24; // r8
  __int64 v25; // rax
  char *v26; // rdx
  char *v27; // rdx
  __int64 v28; // rbx
  unsigned __int16 *v29; // r8
  __int64 v30; // rax
  char *v31; // rdx
  char *v32; // rdx
  unsigned __int16 v33; // ax
  __int64 v34; // rcx
  unsigned int v35; // r8d
  _WORD *PoolWithTag; // rdx
  unsigned int v37; // ecx
  _QWORD *v38; // rbx
  unsigned int v39; // r9d
  __int64 v40; // rax
  unsigned __int8 v41; // al
  __int64 v42; // rdx
  int v43; // r9d
  unsigned __int8 v44; // r8
  __int64 v45; // rcx
  unsigned int v46; // r9d
  __int64 v47; // rdx
  unsigned int i; // eax
  __int64 v49; // rax
  __int16 v50; // cx
  int v51; // eax
  __int64 v52; // rcx
  unsigned __int16 *v53; // rdx
  _DWORD *v54; // r11
  __int64 v55; // r10
  __int64 v56; // rax
  int v57; // ecx
  int v58; // r8d
  __int64 v59; // r9
  signed __int64 v60; // rax
  PDEVICE_OBJECT v61; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v63; // r8
  int v64; // eax
  LARGE_INTEGER *v65; // rcx
  LARGE_INTEGER v66; // rax
  __int64 v67; // rbx
  PKDPC Dpc; // [rsp+20h] [rbp-218h]
  char v69; // [rsp+71h] [rbp-1C7h]
  char v70; // [rsp+73h] [rbp-1C5h]
  unsigned int v71; // [rsp+74h] [rbp-1C4h]
  unsigned int Size; // [rsp+78h] [rbp-1C0h]
  unsigned int Sizea; // [rsp+78h] [rbp-1C0h]
  int v74; // [rsp+80h] [rbp-1B8h]
  unsigned int v75; // [rsp+84h] [rbp-1B4h]
  int v76; // [rsp+88h] [rbp-1B0h]
  __int64 v77; // [rsp+90h] [rbp-1A8h]
  unsigned int v78; // [rsp+9Ch] [rbp-19Ch]
  int v79; // [rsp+A0h] [rbp-198h]
  int v81; // [rsp+A8h] [rbp-190h]
  LARGE_INTEGER Lsn; // [rsp+B0h] [rbp-188h] BYREF
  int v83; // [rsp+B8h] [rbp-180h]
  unsigned int v84; // [rsp+C0h] [rbp-178h]
  unsigned int v85; // [rsp+C8h] [rbp-170h]
  DWORD v86; // [rsp+CCh] [rbp-16Ch] BYREF
  PVOID P; // [rsp+D0h] [rbp-168h]
  LARGE_INTEGER *v88; // [rsp+D8h] [rbp-160h]
  unsigned int v89; // [rsp+E0h] [rbp-158h]
  unsigned int v90; // [rsp+E4h] [rbp-154h]
  __int64 v91; // [rsp+E8h] [rbp-150h]
  __int64 v92; // [rsp+F0h] [rbp-148h] BYREF
  __int64 v93; // [rsp+F8h] [rbp-140h] BYREF
  __int64 v94; // [rsp+100h] [rbp-138h]
  __int64 v95; // [rsp+108h] [rbp-130h]
  __int64 v96; // [rsp+110h] [rbp-128h]
  __int64 v97; // [rsp+118h] [rbp-120h]
  _WORD *v98; // [rsp+120h] [rbp-118h]
  PVOID BcbVoid; // [rsp+128h] [rbp-110h]
  __int64 v100; // [rsp+130h] [rbp-108h]
  struct _KTHREAD *CurrentThread; // [rsp+138h] [rbp-100h]
  const GUID *v102; // [rsp+140h] [rbp-F8h]
  _BYTE v103[32]; // [rsp+148h] [rbp-F0h] BYREF
  __int64 v104; // [rsp+168h] [rbp-D0h]
  _BYTE v105[96]; // [rsp+180h] [rbp-B8h] BYREF
  _WORD *v106; // [rsp+1E0h] [rbp-58h] BYREF
  _QWORD v107[2]; // [rsp+1E8h] [rbp-50h]
  int v108; // [rsp+1F8h] [rbp-40h]

  BcbVoid = a3;
  v77 = a2;
  v100 = a1;
  v78 = 0;
  v85 = 0;
  v71 = 0;
  v79 = 0;
  v83 = 0;
  v74 = 0;
  v86 = 0;
  if ( a9 || a6 )
    v75 = (unsigned int)(a13 + *(_DWORD *)(*(_QWORD *)(a2 + 176) + 472LL)) >> *(_DWORD *)(*(_QWORD *)(a2 + 176) + 480LL);
  else
    v75 = 0;
  v14 = *(_QWORD *)(a2 + 176);
  v95 = a10 >> *(_BYTE *)(v14 + 480);
  v70 = 0;
  v69 = 0;
  v97 = v14;
  v15 = *(_DWORD *)(v14 + 4);
  if ( (v15 & 0x1000) == 0 || (v15 & 0x2000000) != 0 )
  {
    return NtfsLarge0;
  }
  else
  {
    P = v105;
    if ( *(_DWORD *)(a1 + 20) )
    {
      v81 = 40;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 1080), 1u);
      if ( **(unsigned __int16 **)(v14 + 1288) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v14 + 1288) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v14 + 1297)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v14 + 5408) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 352) = 3;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 1442362LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442362LL);
      }
      *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v14 + 1080);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 1312), 1u) )
        *(_QWORD *)(v14 + 1304) = LfsQueryLastLsn(*(_QWORD *)(v14 + 224));
      v70 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v17 = *(unsigned __int16 **)(v14 + 1288);
      if ( (v17[3] & 1) != 0 )
        v18 = (__int64)v17 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v17 + 24;
      else
        v18 = (__int64)v17 + *(unsigned int *)(a1 + 20);
      v88 = (LARGE_INTEGER *)v18;
      *(_BYTE *)(v18 + 4) = 1;
      *(LARGE_INTEGER *)(v18 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v18 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v18 + 8) = NtfsLarge0;
      v81 = 40;
      *(_DWORD *)(v18 + 36) = 40;
      *(_DWORD *)(v18 + 32) = 1;
      ExReleaseResourceLite((PERESOURCE)(v14 + 1080));
      v69 = 0;
      v79 = 40;
      v83 = 40;
      a2 = v77;
      if ( a7 )
      {
        v79 = *(_DWORD *)(v14 + 2392) + 40;
        v83 = v79;
      }
    }
    if ( a13 && !*(_DWORD *)(*(_QWORD *)(a2 + 272) + 4LL) )
    {
      v19 = (struct _ERESOURCE *)(v14 + 848);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 848), 1u);
      v20 = v77;
      if ( *(_DWORD *)(*(_QWORD *)(v77 + 272) + 4LL) )
        goto LABEL_62;
      v21 = *(_QWORD *)(v14 + 48);
      if ( v77 != v21 && !*(_DWORD *)(*(_QWORD *)(v21 + 272) + 4LL) )
      {
        v22 = NtfsAddOpenAttributeForScb(a1, v14);
        v91 = v22;
        Size = **(unsigned __int16 **)(*(_QWORD *)(v14 + 4872) + 208LL);
        if ( Size > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1442502LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442502LL);
        }
        v23 = !EvaluateCurrentState((_DWORD **)&g_Feature_23743803_63898782_FeatureDescriptorDetails);
        v24 = *(unsigned __int16 **)(*(_QWORD *)(v14 + 4872) + 208LL);
        v25 = *(_QWORD *)(v22 + 32);
        if ( v23 )
        {
          if ( (v24[3] & 1) != 0 )
            v27 = (char *)v24 + (*(_DWORD *)(v25 + 16) - 1) * (unsigned int)*v24 + 24;
          else
            v27 = (char *)v24 + *(unsigned int *)(v25 + 16);
          memmove(v103, v27, Size);
        }
        else
        {
          if ( (v24[3] & 1) != 0 )
            v26 = (char *)v24 + (*(_DWORD *)(v25 + 16) - 1) * (unsigned int)*v24 + 24;
          else
            v26 = (char *)v24 + *(unsigned int *)(v25 + 16);
          memmove(v103, v26, Size);
          if ( *(_DWORD *)(v14 + 4844) )
            v104 = 0LL;
        }
        v19 = (struct _ERESOURCE *)(v14 + 848);
        ExReleaseResourceLite((PERESOURCE)(v14 + 848));
        NtfsWriteLog(a1, *(_QWORD *)(v14 + 48), 0, 28, (__int64)v103, Size, 0, 0LL, 0, 0LL, 0, 0, 0);
        ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 848), 1u);
        v20 = v77;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v20 + 272) + 4LL) )
      {
LABEL_62:
        ExReleaseResourceLite(v19);
      }
      else
      {
        v28 = NtfsAddOpenAttributeForScb(a1, v14);
        v91 = v28;
        Sizea = **(unsigned __int16 **)(*(_QWORD *)(v14 + 4872) + 208LL);
        if ( Sizea > 0x2C )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 1442600LL);
          NtfsRaiseStatusInternal(a1, -1073741774, 0, 0, 1442600LL);
        }
        v23 = !EvaluateCurrentState((_DWORD **)&g_Feature_23743803_63898782_FeatureDescriptorDetails);
        v29 = *(unsigned __int16 **)(*(_QWORD *)(v14 + 4872) + 208LL);
        v30 = *(_QWORD *)(v28 + 32);
        if ( v23 )
        {
          if ( (v29[3] & 1) != 0 )
            v32 = (char *)v29 + (*(_DWORD *)(v30 + 16) - 1) * (unsigned int)*v29 + 24;
          else
            v32 = (char *)v29 + *(unsigned int *)(v30 + 16);
          memmove(v103, v32, Sizea);
        }
        else
        {
          if ( (v29[3] & 1) != 0 )
            v31 = (char *)v29 + (*(_DWORD *)(v30 + 16) - 1) * (unsigned int)*v29 + 24;
          else
            v31 = (char *)v29 + *(unsigned int *)(v30 + 16);
          memmove(v103, v31, Sizea);
          if ( *(_DWORD *)(v14 + 4844) )
            v104 = 0LL;
        }
        ExReleaseResourceLite((PERESOURCE)(v14 + 848));
        v33 = *(_WORD *)(v77 + 248);
        if ( v33 )
          v34 = *(_QWORD *)(v77 + 256);
        else
          v34 = 0LL;
        NtfsWriteLog(a1, v77, 0, 28, (__int64)v103, Sizea, 0, v34, v33, 0LL, 0, 0, 0);
      }
    }
    v35 = v75;
    if ( v75 <= 8 )
    {
      PoolWithTag = P;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 8LL * (v75 - 1) + 40, 0x4C46744Eu);
      P = PoolWithTag;
      v35 = v75;
    }
    v106 = PoolWithTag;
    LODWORD(v107[0]) = 40;
    v37 = 1;
    v76 = 1;
    PoolWithTag[7] = v35;
    v38 = PoolWithTag + 16;
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v35 )
    {
      v98 = PoolWithTag + 16;
      v39 = v35;
      v84 = v35;
      v40 = v95;
      v94 = v95;
      while ( 1 )
      {
        if ( !v39 )
        {
          v81 = LODWORD(v107[0]) + 8 * (v75 - 1);
          LODWORD(v107[0]) = v81;
          PoolWithTag = P;
          v37 = 1;
          goto LABEL_87;
        }
        v41 = NtfsLookupRealAllocationInternal(a1, v77, 0, v40, &v93, &v92, 0LL, 0LL);
        v44 = v41;
        if ( !v41 )
          break;
        v45 = v93;
        if ( !v93 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1448469, v43, *(_QWORD *)(v77 + 168) + 8LL, *(_QWORD *)(v77 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13500161A15LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1448469LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v77 + 168) + 8, *(_QWORD *)(v77 + 168), 1448469LL);
        }
        v46 = v84;
        v47 = v92;
        if ( v92 > v84 )
          v47 = v84;
        v92 = v47;
        for ( i = 0; ; ++i )
        {
          v89 = i;
          if ( i >= (unsigned int)v47 )
            break;
          *v38++ = v45;
          v98 = v38;
          if ( v44 )
            v93 = ++v45;
        }
        v40 = v47 + v94;
        v94 += v47;
        v39 = v46 - v47;
        v84 = v39;
      }
      if ( (*(_DWORD *)(a1 + 4) & 0x20) == 0 && *(_DWORD *)(a1 + 20) )
        NtfsCleanupFailedTransaction(a1, v42, v41);
      Lsn.QuadPart = LfsQueryLastLsn(*(_QWORD *)(v14 + 224));
    }
    else
    {
LABEL_87:
      if ( a6 )
      {
        v107[1] = a5;
        v108 = a6;
        v85 = 1;
        v78 = 1;
        v37 = 2;
        v76 = 2;
      }
      if ( a5 != a8 && a9 && a7 != 1 )
      {
        v49 = 2LL * v37;
        v107[v49 - 1] = a8;
        LODWORD(v107[v49]) = a9;
        v78 = v37;
        v76 = v37 + 1;
        v81 = v107[0];
      }
      *PoolWithTag = a4;
      PoolWithTag[1] = a7;
      PoolWithTag[2] = v107[0];
      PoolWithTag[3] = a6;
      v50 = PoolWithTag[2];
      PoolWithTag[4] = v50;
      if ( a5 && a5 != a8 )
        PoolWithTag[4] = v50 + ((a6 + 7) & 0xFFF8);
      PoolWithTag[5] = a9;
      PoolWithTag[6] = *(_WORD *)(*(_QWORD *)(v77 + 272) + 8LL);
      PoolWithTag[8] = a11;
      PoolWithTag[9] = a12;
      if ( v77 == *(_QWORD *)(v14 + 48) )
      {
        v51 = *(unsigned __int16 *)(v14 + 352) >> 9;
      }
      else if ( *(_DWORD *)(v77 + 240) == 160 )
      {
        v51 = *(unsigned __int16 *)(v77 + 672) >> 9;
      }
      else
      {
        LOWORD(v51) = 0;
      }
      PoolWithTag[11] = v51;
      *((_QWORD *)PoolWithTag + 3) = v95;
      PoolWithTag[10] = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v14 + 472) >> 9);
      if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && a4 == 27 )
      {
        v52 = *(_QWORD *)(a1 + 376);
        if ( v52 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v52 + 8) + 208LL), a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v14 + 1184), 1u);
      v53 = *(unsigned __int16 **)(v14 + 1288);
      v54 = (_DWORD *)(a1 + 20);
      if ( (v53[3] & 1) != 0 )
        v55 = (__int64)v53 + (*v54 - 1) * (unsigned int)*v53 + 24;
      else
        v55 = (__int64)v53 + (unsigned int)*v54;
      v88 = (LARGE_INTEGER *)v55;
      if ( a7 == 1 )
      {
        v56 = *a8;
        v96 = *a8;
        if ( (*(_DWORD *)(v14 + 4) & 0x10) == 0 )
        {
          v71 = -((v81 + 7) & 0xFFFFFFF8);
          if ( v85 )
            v71 = -((v81 + 7) & 0xFFFFFFF8) - ((LODWORD(v107[2 * v85]) + 7) & 0xFFFFFFF8);
          v74 = -1;
        }
      }
      else
      {
        v56 = *(_QWORD *)(v55 + 24);
        v96 = v56;
        if ( a7 )
        {
          v71 = (v81 + 7) & 0xFFFFFFF8;
          if ( v78 )
            v71 = ((LODWORD(v107[2 * v78]) + 7) & 0xFFFFFFF8) + ((v81 + 7) & 0xFFFFFFF8);
          v74 = 1;
        }
      }
      v57 = 0;
      if ( !a5 )
        v57 = 4;
      v58 = 0;
      if ( !a8 )
        v58 = 8;
      v90 = LfsWrite(
              *(_QWORD *)(v14 + 224),
              v76,
              (unsigned int)&v106,
              (*(_DWORD *)(a1 + 4) >> 22) & 2,
              a1 + 20,
              v56,
              *(_QWORD *)(v55 + 16),
              v79 + v71,
              (*(_DWORD *)(a1 + 4) >> 22) & 2 | v57 | (unsigned int)v58,
              (__int64)&v86,
              (__int64)&Lsn);
      if ( NtfsRemainingSpaceThreshold && v90 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
      {
        while ( 1 )
        {
          v60 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v14 + 7416), 0LL);
          if ( !v60 || byte_1C0078DF4 )
            break;
          if ( v60 == _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 7416), 0LL, v60) )
          {
            if ( (_InterlockedExchange(&dword_1C0078DB0, 5) & 1) == 0 )
            {
              ++*(_DWORD *)(v14 + 4832);
              v61 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(Dpc) = *(_DWORD *)(v14 + 4832);
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_8ecc2f3001423ad02a2090e827916251_Traceguids,
                  v14,
                  Dpc);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v61)) != 0LL )
              {
                xmmword_1C0078E08 = *ActivityIdThread;
                v63 = (const GUID *)&xmmword_1C0078E08;
                qword_1C0078E00 = (__int64)&xmmword_1C0078E08;
              }
              else
              {
                v63 = 0LL;
                qword_1C0078E00 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
              {
                v102 = v63;
                LODWORD(Dpc) = 1;
                Template_pq((__int64)v61, &WORKITEM_QUEUE, v63, v59, (__int64)Dpc);
              }
              ExQueueWorkItem(&stru_1C0078DD0, CriticalWorkQueue);
            }
            break;
          }
        }
      }
      v64 = *(_DWORD *)(a1 + 396);
      if ( (v64 & 0x400) != 0 && a4 == 27 && *(_QWORD *)(a1 + 376) )
        *(_DWORD *)(a1 + 396) = v64 & 0xFFFFFBFF;
      v65 = v88;
      v88[4].HighPart += v71;
      v65[4].LowPart += v74;
      v65[2] = Lsn;
      if ( *(_DWORD *)(v14 + 4844) == 2 && (*(_DWORD *)(a1 + 4) & 0x20) == 0 )
        v65[5].LowPart = v86;
      v66.QuadPart = v96;
      if ( a7 != 1 )
        v66 = Lsn;
      v65[3] = v66;
      if ( !v65[1].QuadPart )
        v65[1] = Lsn;
      if ( v70 )
      {
        _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 1312), 0xFFFFFFFF);
        v70 = 0;
      }
      ExReleaseResourceLite((PERESOURCE)(v14 + 1184));
      *(_DWORD *)(a1 + 4) |= 0x20u;
      if ( BcbVoid )
      {
        CcSetDirtyPinnedData(BcbVoid, &Lsn);
        if ( !byte_1C0078DF4 && _InterlockedExchange(&dword_1C0078DF0, 0) == 1 )
        {
          v67 = MEMORY[0xFFFFF78000000320];
          qword_1C0079218 = v67 + 50000000LL / KeQueryTimeIncrement();
          xmmword_1C0078DC0 = xmmword_1C0055920;
          qword_1C0078DB8 = (__int64)&xmmword_1C0078DC0;
          KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-50000000LL, 0, 0x4E2u, &::Dpc);
        }
      }
    }
    if ( v70 )
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v14 + 1080), 1u);
      v69 = 1;
      _InterlockedDecrement((volatile signed __int32 *)(v14 + 1312));
      NtfsFreeRestartTableIndex(v14 + 1080, *(_DWORD *)(a1 + 20));
      if ( !*(_WORD *)(*(_QWORD *)(v14 + 1288) + 4LL) )
        KeSetEvent((PRKEVENT)(v14 + 5384), 0, 0);
      *(_DWORD *)(a1 + 20) = 0;
    }
    if ( v69 )
      ExReleaseResourceLite((PERESOURCE)(v14 + 1080));
    if ( P != v105 )
      ExFreePoolWithTag(P, 0);
    return Lsn;
  }
}
