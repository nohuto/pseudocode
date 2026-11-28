/*
 * XREFs of NtfsWriteLog @ 0x1C00CF1B0
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C0024258 (NtfsInitializeDirectory.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     NtfsAddPreallocatedStructToRollbackList @ 0x1C0025BB8 (NtfsAddPreallocatedStructToRollbackList.c)
 *     NtfsEncryptStream @ 0x1C003D1D4 (NtfsEncryptStream.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C00467FC (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00A35F8 (NtfsCreateNonresidentWithValue.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsCreateAttributeWithAllocation @ 0x1C00A569C (NtfsCreateAttributeWithAllocation.c)
 *     PushIndexRoot @ 0x1C00A6944 (PushIndexRoot.c)
 *     InsertWithBufferSplit @ 0x1C00A6FE4 (InsertWithBufferSplit.c)
 *     NtfsDeallocateMftRecord @ 0x1C00A9738 (NtfsDeallocateMftRecord.c)
 *     NtfsDeallocateRecord @ 0x1C00A9C00 (NtfsDeallocateRecord.c)
 *     NtfsWriteFileSizes @ 0x1C00BE1B0 (NtfsWriteFileSizes.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CB3E0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsFreeBitmapRun @ 0x1C00D5EBC (NtfsFreeBitmapRun.c)
 *     NtfsAllocateBitmapRun @ 0x1C00D61AC (NtfsAllocateBitmapRun.c)
 *     NtOfsPutData @ 0x1C00D6EEC (NtOfsPutData.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 *     NtfsUpdateFileNameInIndex @ 0x1C00DB5D8 (NtfsUpdateFileNameInIndex.c)
 *     NtfsChangeAttributeValue @ 0x1C00DBC08 (NtfsChangeAttributeValue.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00DF92C (NtfsDeleteAttributeRecord.c)
 *     InsertSimpleAllocation @ 0x1C00E0370 (InsertSimpleAllocation.c)
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 *     DeleteSimple @ 0x1C00E0AA0 (DeleteSimple.c)
 *     NtfsAddNameToParent @ 0x1C00E1584 (NtfsAddNameToParent.c)
 *     PruneIndex @ 0x1C00E29A4 (PruneIndex.c)
 *     NtfsCreateNewFile @ 0x1C00E49A4 (NtfsCreateNewFile.c)
 *     NtfsAllocateRecord @ 0x1C00E6B34 (NtfsAllocateRecord.c)
 *     NtfsAssignSecurity @ 0x1C00E87B4 (NtfsAssignSecurity.c)
 *     MoveAttributeToOwnRecord @ 0x1C0110A2C (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C0111734 (SplitFileRecord.c)
 *     NtfsInitializeMftRecord @ 0x1C011202C (NtfsInitializeMftRecord.c)
 *     InsertSimpleRoot @ 0x1C0112484 (InsertSimpleRoot.c)
 *     NtfsDeleteAttributeAllocation @ 0x1C01130D4 (NtfsDeleteAttributeAllocation.c)
 *     NtfsExtendBitmap @ 0x1C0116DB8 (NtfsExtendBitmap.c)
 *     NtfsChangeAttributeCompression @ 0x1C01178F8 (NtfsChangeAttributeCompression.c)
 *     NtfsSetTotalAllocatedField @ 0x1C0118188 (NtfsSetTotalAllocatedField.c)
 *     NtOfsCreateIndex @ 0x1C011FCC8 (NtOfsCreateIndex.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0122C00 (NtfsInitializeFileInDirectory.c)
 *     NtfsReserveMftRecord @ 0x1C0142118 (NtfsReserveMftRecord.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1C0153FA4 (TxfAddTxfDataAttributeInternal.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x1C0192C3C (NtfsAddTunneledNtfsOnlyName.c)
 *     NtfsMergeFileRecords @ 0x1C0196058 (NtfsMergeFileRecords.c)
 *     NtfsModifyAttributeFlags @ 0x1C0196BD8 (NtfsModifyAttributeFlags.c)
 *     NtfsRedoAttribute @ 0x1C0197720 (NtfsRedoAttribute.c)
 *     NtfsAllocateMftReservedRecord @ 0x1C019AC54 (NtfsAllocateMftReservedRecord.c)
 *     NtfsModifyBitsInBitmap @ 0x1C019BC6C (NtfsModifyBitsInBitmap.c)
 *     NtfsPerformHotFix @ 0x1C01AAC80 (NtfsPerformHotFix.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C01C1CC0 (NtfsSetZeroOnDeallocate.c)
 *     NtfsCleanLogFileMetadata @ 0x1C01C798C (NtfsCleanLogFileMetadata.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C01D37A4 (NtfsProcessRepairVerbConnect.c)
 *     NtfsRepairFileRecordFlags @ 0x1C01D9E7C (NtfsRepairFileRecordFlags.c)
 *     NtfsRepairFirstFreeByte @ 0x1C01D9FCC (NtfsRepairFirstFreeByte.c)
 *     NtfsRepairSegmentNumber @ 0x1C01DC338 (NtfsRepairSegmentNumber.c)
 *     NtfsRepairSequenceNumber @ 0x1C01DC4DC (NtfsRepairSequenceNumber.c)
 *     NtfsRepairSetFileNameFlags @ 0x1C01DC624 (NtfsRepairSetFileNameFlags.c)
 *     NtfsRepairStandardInformationFileAttributes @ 0x1C01DC794 (NtfsRepairStandardInformationFileAttributes.c)
 *     NtfsRepairStandardInformationSecurityId @ 0x1C01DC8C4 (NtfsRepairStandardInformationSecurityId.c)
 *     NtfsRepairSwapAttributes @ 0x1C01DCA78 (NtfsRepairSwapAttributes.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C01DE8C8 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x1C01DFB1C (NtfsVerifyAndFixMftBitmap.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 * Callees:
 *     NtfsLookupRealAllocation @ 0x1C0010170 (NtfsLookupRealAllocation.c)
 *     NtfsAllocateRestartTableIndex @ 0x1C0019BF0 (NtfsAllocateRestartTableIndex.c)
 *     NtfsFreeAttributeEntry @ 0x1C0020644 (NtfsFreeAttributeEntry.c)
 *     NtfsFreeRestartTableIndex @ 0x1C0020728 (NtfsFreeRestartTableIndex.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002A300 (memmove.c)
 *     Template_pq @ 0x1C0039A5C (Template_pq.c)
 *     WPP_SF_qD @ 0x1C003A2B8 (WPP_SF_qD.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     LfsWrite @ 0x1C00D0160 (LfsWrite.c)
 *     NtfsAddOpenAttributeForScb @ 0x1C01068C0 (NtfsAddOpenAttributeForScb.c)
 *     LfsQueryLastLsn @ 0x1C0106B58 (LfsQueryLastLsn.c)
 *     TxfAddLsnPair @ 0x1C015A114 (TxfAddLsnPair.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01C7B00 (NtfsCleanupFailedTransaction.c)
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
  int v24; // eax
  __int64 v25; // rsi
  unsigned __int16 *v26; // rdx
  _DWORD *v27; // r10
  __int64 v28; // r9
  __int64 v29; // rax
  unsigned int v30; // r8d
  __int64 *v31; // r11
  int v32; // ecx
  int v33; // r8d
  int v34; // ecx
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
  __int64 v53; // rbx
  __int64 v54; // rax
  unsigned __int16 *v55; // r8
  size_t v56; // r9
  char *v57; // rdx
  __int64 v58; // rcx
  unsigned __int16 *v59; // rdx
  __int64 v60; // rcx
  signed __int64 v61; // rax
  PDEVICE_OBJECT v62; // rcx
  __int128 *ActivityIdThread; // rax
  const GUID *v64; // r8
  PKDPC Dpc; // [rsp+20h] [rbp-228h]
  char v67; // [rsp+71h] [rbp-1D7h]
  char v68; // [rsp+73h] [rbp-1D5h]
  int v69; // [rsp+78h] [rbp-1D0h]
  int v70; // [rsp+78h] [rbp-1D0h]
  int v71; // [rsp+78h] [rbp-1D0h]
  unsigned int v72; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v73; // [rsp+80h] [rbp-1C8h]
  int v74; // [rsp+84h] [rbp-1C4h]
  _BYTE *P; // [rsp+90h] [rbp-1B8h]
  _QWORD *v78; // [rsp+A0h] [rbp-1A8h]
  int v79; // [rsp+ACh] [rbp-19Ch]
  int v80; // [rsp+B0h] [rbp-198h]
  int v82; // [rsp+B8h] [rbp-190h]
  LARGE_INTEGER Lsn; // [rsp+C0h] [rbp-188h] BYREF
  int v84; // [rsp+C8h] [rbp-180h]
  DWORD v85; // [rsp+CCh] [rbp-17Ch] BYREF
  int v86; // [rsp+D0h] [rbp-178h]
  int v87; // [rsp+D4h] [rbp-174h]
  unsigned int v88; // [rsp+D8h] [rbp-170h]
  LARGE_INTEGER *v89; // [rsp+E0h] [rbp-168h]
  unsigned int v90; // [rsp+E8h] [rbp-160h]
  __int64 v91; // [rsp+F0h] [rbp-158h]
  unsigned int v92; // [rsp+F8h] [rbp-150h]
  __int64 v93; // [rsp+100h] [rbp-148h] BYREF
  __int64 v94; // [rsp+108h] [rbp-140h] BYREF
  __int64 v95; // [rsp+110h] [rbp-138h]
  __int64 v96; // [rsp+118h] [rbp-130h]
  __int64 v97; // [rsp+120h] [rbp-128h]
  __int64 v98; // [rsp+128h] [rbp-120h]
  _BYTE *v99; // [rsp+130h] [rbp-118h]
  PVOID BcbVoid; // [rsp+138h] [rbp-110h]
  __int64 v101; // [rsp+140h] [rbp-108h]
  struct _KTHREAD *CurrentThread; // [rsp+148h] [rbp-100h]
  const GUID *v103; // [rsp+150h] [rbp-F8h]
  _BYTE v104[56]; // [rsp+158h] [rbp-F0h] BYREF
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
      v74 = 40;
    }
    else
    {
      ExAcquireResourceExclusiveLite((PERESOURCE)(v16 + 1128), 1u);
      if ( **(unsigned __int16 **)(v16 + 1336) * (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v16 + 1336) + 4LL) + 24 > 0xF000
        || *(_BYTE *)(v16 + 1345)
        && (CurrentThread = KeGetCurrentThread(), *(struct _KTHREAD **)(v16 + 5456) != CurrentThread) )
      {
        *(_DWORD *)(a1 + 4) |= 0x80000u;
        *(_DWORD *)(a1 + 352) = 3;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 1442359LL);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 1442359LL);
      }
      *(_DWORD *)(a1 + 20) = NtfsAllocateRestartTableIndex(v16 + 1128);
      if ( !_InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 1360), 1u) )
        *(_QWORD *)(v16 + 1352) = LfsQueryLastLsn(*(_QWORD *)(v16 + 224));
      v68 = 1;
      *(_DWORD *)(a1 + 4) &= ~0x20u;
      v59 = *(unsigned __int16 **)(v16 + 1336);
      if ( (v59[3] & 1) != 0 )
        v60 = (__int64)v59 + (*(_DWORD *)(a1 + 20) - 1) * (unsigned int)*v59 + 24;
      else
        v60 = (__int64)v59 + *(unsigned int *)(a1 + 20);
      v89 = (LARGE_INTEGER *)v60;
      *(_BYTE *)(v60 + 4) = 1;
      *(LARGE_INTEGER *)(v60 + 24) = NtfsLarge0;
      *(LARGE_INTEGER *)(v60 + 16) = NtfsLarge0;
      *(LARGE_INTEGER *)(v60 + 8) = NtfsLarge0;
      v74 = 40;
      *(_DWORD *)(v60 + 36) = 40;
      *(_DWORD *)(v60 + 32) = 1;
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
          v54 = NtfsAddOpenAttributeForScb(a1, v16);
          v91 = v54;
          v55 = *(unsigned __int16 **)(*(_QWORD *)(v16 + 4920) + 208LL);
          v56 = *v55;
          v71 = *v55;
          if ( (v55[3] & 1) != 0 )
            v57 = (char *)v55 + (unsigned int)(v56 * (*(_DWORD *)(*(_QWORD *)(v54 + 32) + 16LL) - 1)) + 24;
          else
            v57 = (char *)v55 + *(unsigned int *)(*(_QWORD *)(v54 + 32) + 16LL);
          memmove(v104, v57, v56);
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
    v78 = PoolWithTag + 32;
    *((_QWORD *)PoolWithTag + 4) = -1LL;
    if ( v15 )
    {
      v99 = PoolWithTag + 32;
      v20 = v15;
      v88 = v15;
      v21 = v96;
      v95 = v96;
      while ( 1 )
      {
        if ( !v20 )
        {
          v74 = 8 * v15 + 32;
          v107[0] = v74;
          v19 = 1;
          goto LABEL_15;
        }
        if ( !(unsigned __int8)NtfsLookupRealAllocation(a1, a2, v21, (__int64)&v94, &v93, 0LL, 0LL) )
          break;
        v40 = v94;
        if ( !v94 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 1448269, v38, *(_QWORD *)(a2 + 168) + 8LL, *(_QWORD *)(a2 + 168));
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1350016194DLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 1448269LL);
          NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 168) + 8, *(_QWORD *)(a2 + 168), 1448269LL);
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
      v25 = a1;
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
        v74 = v107[0];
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
        v24 = *(unsigned __int16 *)(v16 + 352) >> 9;
      }
      else if ( *(_DWORD *)(a2 + 240) == 160 )
      {
        v24 = *(unsigned __int16 *)(a2 + 672) >> 9;
      }
      else
      {
        LOWORD(v24) = 0;
      }
      *((_WORD *)PoolWithTag + 11) = v24;
      *((_QWORD *)PoolWithTag + 3) = v96;
      *((_WORD *)PoolWithTag + 10) = ((unsigned int)a10 >> 9) & (*(_DWORD *)(v16 + 472) >> 9);
      v25 = a1;
      if ( (*(_DWORD *)(a1 + 396) & 0x400) != 0 && a4 == 27 )
      {
        v58 = *(_QWORD *)(a1 + 376);
        if ( v58 )
          TxfAddLsnPair(*(_QWORD *)(*(_QWORD *)(v58 + 8) + 208LL), a1);
      }
      ExAcquireResourceSharedLite((PERESOURCE)(v16 + 1232), 1u);
      v26 = *(unsigned __int16 **)(v16 + 1336);
      v27 = (_DWORD *)(a1 + 20);
      if ( (v26[3] & 1) != 0 )
        v28 = (__int64)v26 + (*v27 - 1) * (unsigned int)*v26 + 24;
      else
        v28 = (__int64)v26 + (unsigned int)*v27;
      v89 = (LARGE_INTEGER *)v28;
      if ( a7 == 1 )
      {
        v31 = a8;
        v29 = *a8;
        v97 = *a8;
        if ( (*(_DWORD *)(v16 + 4) & 0x10) == 0 )
        {
          v44 = -((v74 + 7) & 0xFFFFFFF8);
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
        v29 = *(_QWORD *)(v28 + 24);
        v97 = v29;
        if ( a7 )
        {
          v30 = (v74 + 7) & 0xFFFFFFF8;
          v72 = v30;
          v73 = v30;
          if ( v79 )
          {
            v72 = ((v107[4 * v79] + 7) & 0xFFFFFFF8) + v30;
            v73 = v72;
          }
          v82 = 1;
        }
        v31 = a8;
      }
      v32 = 8;
      if ( v31 )
        v32 = 0;
      v33 = v32 | (*(_DWORD *)(a1 + 4) >> 22) & 2;
      v34 = 4;
      if ( a5 )
        v34 = 0;
      v90 = LfsWrite(
              *(_QWORD *)(v16 + 224),
              v69,
              (unsigned int)&v106,
              v28,
              a1 + 20,
              v29,
              *(_QWORD *)(v28 + 16),
              v80 + v72,
              v34 | (unsigned int)v33,
              (__int64)&v85,
              (__int64)&Lsn);
      if ( NtfsRemainingSpaceThreshold && v90 <= NtfsRemainingSpaceThreshold && (*(_DWORD *)(a1 + 12) & 0x200) == 0 )
      {
        while ( 1 )
        {
          v61 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v16 + 7464), 0LL);
          if ( !v61 || byte_1C007F154 )
            break;
          if ( v61 == _InterlockedCompareExchange64((volatile signed __int64 *)(v16 + 7464), 0LL, v61) )
          {
            if ( (_InterlockedExchange(&dword_1C007F110, 5) & 1) == 0 )
            {
              ++*(_DWORD *)(v16 + 4880);
              v62 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x200000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
                && (!a1 || (*(_DWORD *)(a1 + 12) & 0x100000) == 0) )
              {
                LODWORD(Dpc) = *(_DWORD *)(v16 + 4880);
                WPP_SF_qD(
                  *((_QWORD *)WPP_GLOBAL_Control + 3),
                  0xAu,
                  (__int64)&WPP_19ac9c2223243b02ed94b898ad9e4ecd_Traceguids,
                  v16,
                  Dpc);
              }
              if ( a1 && (ActivityIdThread = *(__int128 **)(a1 + 80)) != 0LL
                || (ActivityIdThread = (__int128 *)IoGetActivityIdThread(v62)) != 0LL )
              {
                xmmword_1C007F168 = *ActivityIdThread;
                v64 = (const GUID *)&xmmword_1C007F168;
                qword_1C007F160 = (__int64)&xmmword_1C007F168;
              }
              else
              {
                v64 = 0LL;
                qword_1C007F160 = 0LL;
              }
              if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
              {
                v103 = v64;
                LODWORD(Dpc) = 1;
                Template_pq((__int64)v62, &WORKITEM_QUEUE, v64, &stru_1C007F130, Dpc);
              }
              ExQueueWorkItem(&stru_1C007F130, CriticalWorkQueue);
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
        if ( !byte_1C007F154 && _InterlockedExchange(&dword_1C007F150, 0) == 1 )
        {
          v53 = MEMORY[0xFFFFF78000000320];
          qword_1C007F578 = v53 + 50000000LL / KeQueryTimeIncrement();
          xmmword_1C007F120 = xmmword_1C0056E48;
          qword_1C007F118 = (__int64)&xmmword_1C007F120;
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
      NtfsFreeRestartTableIndex(v16 + 1128, *(_DWORD *)(v25 + 20));
      if ( !*(_WORD *)(*(_QWORD *)(v16 + 1336) + 4LL) )
        KeSetEvent((PRKEVENT)(v16 + 5432), 0, 0);
      *(_DWORD *)(v25 + 20) = 0;
      PoolWithTag = P;
    }
    if ( v67 )
      ExReleaseResourceLite((PERESOURCE)(v16 + 1128));
    if ( PoolWithTag != v105 )
      ExFreePoolWithTag(PoolWithTag, 0);
    return Lsn;
  }
}
