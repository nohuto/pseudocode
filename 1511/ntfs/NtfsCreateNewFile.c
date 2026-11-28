/*
 * XREFs of NtfsCreateNewFile @ 0x1C00BB274
 * Callers:
 *     NtfsCommonCreate @ 0x1C00C6CF0 (NtfsCommonCreate.c)
 * Callees:
 *     ExFreeToNPagedLookasideList @ 0x1C0005420 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupLastNtfsMcbEntry @ 0x1C000BEDC (NtfsLookupLastNtfsMcbEntry.c)
 *     RemoveReferenceSharedSecurityUnsafe @ 0x1C000BF90 (RemoveReferenceSharedSecurityUnsafe.c)
 *     NtfsGetNextChildScb @ 0x1C000C038 (NtfsGetNextChildScb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000CBC0 (NtfsAcquireFcbWithPaging.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0028E70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetReparsePointInternal @ 0x1C0040364 (NtfsSetReparsePointInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C0092C58 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsAddEa @ 0x1C009AB04 (NtfsAddEa.c)
 *     NtfsOpenNewAttr @ 0x1C009D70C (NtfsOpenNewAttr.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsAddLink @ 0x1C00BAF64 (NtfsAddLink.c)
 *     NtfsAssignSecurity @ 0x1C00BB1F0 (NtfsAssignSecurity.c)
 *     NtfsUpdateFcb @ 0x1C00BB23C (NtfsUpdateFcb.c)
 *     TxfGetCurrentFileInfo @ 0x1C00BCB54 (TxfGetCurrentFileInfo.c)
 *     NtfsAllocateMftRecord @ 0x1C00BCBA4 (NtfsAllocateMftRecord.c)
 *     TxfSetupTransactionContextForCreate @ 0x1C00BDB24 (TxfSetupTransactionContextForCreate.c)
 *     NtfsCacheSharedSecurityForCreate @ 0x1C00BDBB0 (NtfsCacheSharedSecurityForCreate.c)
 *     NtfsReportDirNotify @ 0x1C00BE284 (NtfsReportDirNotify.c)
 *     NtfsInsertPrefixHashEntry @ 0x1C00BE8C4 (NtfsInsertPrefixHashEntry.c)
 *     NtfsUpdateNormalizedName @ 0x1C00BF800 (NtfsUpdateNormalizedName.c)
 *     NtfsInsertPrefix @ 0x1C00C0520 (NtfsInsertPrefix.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsEncryptionCreateCallback @ 0x1C00C3830 (NtfsEncryptionCreateCallback.c)
 *     NtfsCheckValidAttributeAccess @ 0x1C00C4420 (NtfsCheckValidAttributeAccess.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00D1840 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00D4290 (NtfsUpdateScbFromAttribute.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     TxfOpenFileProcessing @ 0x1C00E3270 (TxfOpenFileProcessing.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x1C00F0E64 (NtfsInitializeFcbAndStdInfo.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 *     NtfsCreateIndex @ 0x1C00F6394 (NtfsCreateIndex.c)
 *     NtfsInitializeMftRecord @ 0x1C01021D4 (NtfsInitializeMftRecord.c)
 *     NtfsVerifyFileRecordIsNotInUse @ 0x1C0102338 (NtfsVerifyFileRecordIsNotInUse.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsPrepareForCriticalIo @ 0x1C0121C38 (NtfsPrepareForCriticalIo.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C0138A68 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfDataAttribute @ 0x1C013B518 (TxfAddTxfDataAttribute.c)
 *     NtfsBackoutFailedOpensPriv @ 0x1C013BBDC (NtfsBackoutFailedOpensPriv.c)
 *     TxfNewFileCreate @ 0x1C0146F50 (TxfNewFileCreate.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01B0040 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01B0908 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01B6FA0 (NtfsPostAsyncRepairRequest.c)
 *     TxfConvertMungedNameToTxfFileId @ 0x1C01CF0F4 (TxfConvertMungedNameToTxfFileId.c)
 */

__int64 __fastcall NtfsCreateNewFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        __int64 a4,
        _WORD *a5,
        UNICODE_STRING *a6,
        _WORD *a7,
        int a8,
        __int64 *a9,
        __int64 a10,
        __int64 *a11)
{
  __int64 v13; // rsi
  int v14; // ecx
  int v15; // edx
  signed __int32 v16; // eax
  __int64 v17; // r13
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rcx
  _DWORD *v23; // rbx
  int v24; // ecx
  int v25; // edx
  int v26; // eax
  _DWORD *v27; // r14
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 Fcb; // r14
  __int64 v31; // r14
  _DWORD *v32; // rcx
  __int64 v33; // rcx
  char v34; // bl
  UNICODE_STRING *v35; // rbx
  __int64 Lcb; // r13
  int v37; // eax
  __int16 v38; // cx
  int v39; // eax
  __int64 v40; // r12
  char v41; // r10
  __int64 v42; // rcx
  __int64 v43; // rbx
  char v44; // cl
  __int64 v45; // rbx
  __int64 v46; // rbx
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rax
  _FILE_FULL_EA_INFORMATION *v50; // r9
  PIRP v51; // r12
  _WORD *v52; // r8
  __int16 v53; // cx
  signed __int32 v54; // r8d
  __int64 v55; // rcx
  NTSTATUS v56; // eax
  int v57; // ebx
  bool v58; // bl
  int v59; // eax
  int v60; // r9d
  __int16 v61; // cx
  __int64 v62; // rcx
  __int16 v63; // dx
  int v64; // eax
  UNICODE_STRING *v65; // rdx
  LONGLONG v66; // rbx
  int v67; // r9d
  int v68; // r8d
  __int64 v69; // rbx
  PVOID *v70; // rbx
  __int64 v71; // rbx
  __int64 v72; // rcx
  unsigned int v73; // r10d
  _QWORD *NextChildScb; // rax
  int v75; // r9d
  ULONG *DataLength; // [rsp+B0h] [rbp-320h]
  int DataLengtha; // [rsp+B0h] [rbp-320h]
  int Data; // [rsp+B8h] [rbp-318h]
  void *v79; // [rsp+D0h] [rbp-300h]
  char v80; // [rsp+108h] [rbp-2C8h] BYREF
  char v81[11]; // [rsp+109h] [rbp-2C7h] BYREF
  char v82; // [rsp+114h] [rbp-2BCh]
  _BYTE v83[11]; // [rsp+115h] [rbp-2BBh] BYREF
  signed __int32 v84; // [rsp+120h] [rbp-2B0h] BYREF
  int v85; // [rsp+124h] [rbp-2ACh]
  __int64 MftRecord; // [rsp+128h] [rbp-2A8h] BYREF
  PIRP Irp; // [rsp+130h] [rbp-2A0h]
  PVOID Bcb; // [rsp+138h] [rbp-298h] BYREF
  _QWORD *v89; // [rsp+140h] [rbp-290h]
  _DWORD *v90; // [rsp+148h] [rbp-288h] BYREF
  _WORD *v91; // [rsp+150h] [rbp-280h] BYREF
  __int64 v92; // [rsp+160h] [rbp-270h] BYREF
  BOOLEAN OwnerDefaulted[8]; // [rsp+168h] [rbp-268h] BYREF
  __int64 v94; // [rsp+170h] [rbp-260h]
  __int64 v95; // [rsp+178h] [rbp-258h]
  int v96; // [rsp+180h] [rbp-250h]
  char v97[4]; // [rsp+184h] [rbp-24Ch] BYREF
  __int64 v98; // [rsp+188h] [rbp-248h]
  __int64 v99; // [rsp+190h] [rbp-240h]
  ULONG v100; // [rsp+198h] [rbp-238h] BYREF
  unsigned int OwnerId; // [rsp+19Ch] [rbp-234h]
  UNICODE_STRING *Name; // [rsp+1A0h] [rbp-230h]
  __int64 v103; // [rsp+1A8h] [rbp-228h]
  __int64 v104; // [rsp+1B0h] [rbp-220h]
  __int64 *v105; // [rsp+1B8h] [rbp-218h]
  _WORD *v106[2]; // [rsp+1C0h] [rbp-210h] BYREF
  _WORD *v107; // [rsp+1D0h] [rbp-200h]
  __int64 v108; // [rsp+1D8h] [rbp-1F8h]
  __int64 *v109; // [rsp+1E0h] [rbp-1F0h]
  __int64 v110; // [rsp+1E8h] [rbp-1E8h]
  int v111; // [rsp+1F0h] [rbp-1E0h]
  __int64 v112; // [rsp+1F8h] [rbp-1D8h]
  int v113[2]; // [rsp+200h] [rbp-1D0h] BYREF
  __int64 v114; // [rsp+208h] [rbp-1C8h]
  __int64 v115[2]; // [rsp+210h] [rbp-1C0h] BYREF
  PSID Owner; // [rsp+220h] [rbp-1B0h] BYREF
  LONGLONG v117[3]; // [rsp+228h] [rbp-1A8h] BYREF
  LONGLONG v118[3]; // [rsp+240h] [rbp-190h] BYREF
  __int64 v119[12]; // [rsp+258h] [rbp-178h] BYREF
  _BYTE ShortName[112]; // [rsp+2B8h] [rbp-118h] BYREF
  _BYTE v121[80]; // [rsp+328h] [rbp-A8h] BYREF
  char v122; // [rsp+378h] [rbp-58h] BYREF

  v104 = a4;
  Irp = a2;
  v108 = a1;
  v114 = a3;
  v107 = a5;
  Name = a6;
  v106[0] = a7;
  v105 = a9;
  v112 = (__int64)a9;
  v13 = a10;
  v106[1] = (_WORD *)a10;
  v109 = a11;
  v110 = (__int64)a11;
  v85 = 0;
  Bcb = 0LL;
  v94 = 0LL;
  *(_QWORD *)&v83[3] = 0LL;
  v92 = 0LL;
  v90 = 0LL;
  v83[2] = 0;
  v82 = 0;
  v81[0] = 0;
  *(_DWORD *)&v81[1] = 0;
  memset(&ShortName[2], 0, 0x6EuLL);
  *(_QWORD *)&ShortName[8] = &ShortName[32];
  *(_QWORD *)&ShortName[24] = &ShortName[56];
  *(_DWORD *)ShortName = 1572864;
  *(_DWORD *)&ShortName[16] = 3407872;
  v15 = *(_DWORD *)(a10 + 160);
  v16 = 0;
  if ( (v15 & 1) != 0 )
    v16 = 0x20000;
  v84 = v16;
  v17 = *(_QWORD *)(a3 + 176);
  v95 = v17;
  v98 = v17;
  LOBYTE(v14) = v15 & 1;
  result = NtfsCheckValidAttributeAccess(
             v14,
             *(_QWORD *)(a10 + 176),
             v17,
             0,
             (__int64)v106,
             (__int64)&a8,
             v15,
             (__int64)&v84,
             (__int64)&v80);
  *(_DWORD *)&v81[7] = result;
  if ( (int)result >= 0 )
  {
    if ( v80 && (*(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) & 0x100) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 664220);
      return 3221225485LL;
    }
    v19 = *(_QWORD *)(v13 + 176);
    if ( (*(_BYTE *)(v19 + 24) & 1) != 0 && (*(_DWORD *)(v19 + 16) & 0x1000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741535, 664230);
      return 3221225761LL;
    }
    v20 = *(_QWORD *)(a3 + 168);
    if ( (*(_DWORD *)(v20 + 160) & 0x10000000) != 0
      && (TxfGetCurrentFileInfo(a1, v20, 1, 1, *(_QWORD *)(v13 + 184)) & 0x400) != 0
      && (unsigned int)TxfGetCurrentFileInfo(a1, *(_QWORD *)(v13 + 112), 0, 1, *(_QWORD *)(v13 + 184)) != -2147483624 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741183, 664252);
      return 3221226113LL;
    }
    v21 = *(_QWORD *)(a3 + 168);
    if ( ((*(_DWORD *)(v21 + 4) & 0x100) != 0 && a3 != *(_QWORD *)(v17 + 32) || ((a8 - 128) & 0xFFFFFFDF) != 0)
      && (*(int *)(v21 + 160) >= 0
       || _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v21 + 280) + 132LL), 4, 4)
       || (int)TxfConvertMungedNameToTxfFileId(0LL, Name, 0LL) < 0) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 664282);
      return 3221225506LL;
    }
    v22 = *(_QWORD *)(v13 + 176);
    v23 = *(_DWORD **)(*(_QWORD *)(v22 + 8) + 8LL);
    v117[2] = (LONGLONG)v23;
    v24 = (*(_BYTE *)(v22 + 16) & 1) != 0 ? 4 : 2;
    v96 = v24;
    v25 = v23[4];
    if ( (v25 & 0x1000000) != 0 )
    {
      v24 |= 0x1000000u;
      v96 = v24;
    }
    if ( (v23[3] & 4) != 0 )
    {
      v23[5] |= v25 & 0xFEFFFFFF;
      v23[4] &= ~v23[5];
      v24 = 0;
      v96 = 0;
    }
    NtfsAccessCheck(a1, v13, *(_QWORD *)(a3 + 168), 0, (__int64)Irp, v24, 1);
    v23[5] |= v23[4];
    v26 = v23[5];
    if ( (v26 & 0x2000000) != 0 )
    {
      v59 = v26 | 0x1F01FF;
      v23[5] = v59;
      v23[5] = v59 & 0xFDFFFFFF;
    }
    v23[4] = 0;
    v27 = (_DWORD *)NtfsCacheSharedSecurityForCreate(a1, *(_QWORD *)(a3 + 168));
    v90 = v27;
    if ( a8 == 160 && !*(_WORD *)(a3 + 632) )
      NtfsBuildNormalizedNameWithTxfIsolation(a1, *(_QWORD *)(a3 + 168), a3, 0, 0LL, 0LL, (_OWORD *)(a3 + 632));
    TxfSetupTransactionContextForCreate(a1, v13, 1LL, *(_QWORD *)(a3 + 168));
    if ( (*(_DWORD *)(v13 + 160) & 0x400000) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1072103423, 664408);
      *(_DWORD *)&v81[7] = -1072103423;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1072103423, 664409);
      NtfsRaiseStatusInternal(a1, -1072103423, 0, 0, 664409LL);
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      v58 = (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x40000) == 0;
      TxfPrepareFileForTxfLogging(a1, v13, 0, 1, 0);
      if ( v58 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741608, 664443);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664443LL);
      }
    }
    *(_DWORD *)(a1 + 396) |= 6u;
    if ( !v80 && *(_DWORD *)(v17 + 4) >= 0 && (*(_BYTE *)(v13 + 160) & 0x20) != 0 )
    {
      v100 = 80;
      if ( FsRtlFindInTunnelCache(
             (TUNNEL *)(v17 + 4664),
             *(_QWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
             Name,
             (UNICODE_STRING *)ShortName,
             (UNICODE_STRING *)&ShortName[16],
             &v100,
             v121) )
      {
        v81[1] = 1;
        if ( v121[72] )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v17 + 160), 0);
          *(_DWORD *)(v13 + 160) |= 0x80u;
          v85 = 0x80000;
        }
      }
    }
    if ( (*(_DWORD *)(v17 + 4456) & 0x10) != 0 )
    {
      *(_DWORD *)&v81[7] = RtlGetOwnerSecurityDescriptor(v27 + 7, &Owner, OwnerDefaulted);
      if ( *(int *)&v81[7] < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, *(NTSTATUS *)&v81[7], 664526);
        NtfsRaiseStatusInternal(a1, *(int *)&v81[7], 0, 0, 664526LL);
      }
      if ( !Owner )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741734, 664531);
        NtfsRaiseStatusInternal(a1, -1073741734, 0, 0, 664531LL);
      }
      OwnerId = NtfsGetOwnerId(a1, Owner);
      v92 = NtfsInitializeQuotaControlBlock(v17, OwnerId);
      NtfsAcquireQuotaControl(a1);
    }
    MftRecord = NtfsAllocateMftRecord(a1);
    NtfsPinMftRecord(a1, v17, (int *)&MftRecord, 1, &Bcb, (PVOID *)&v91, (__int64 *)v113);
    HIWORD(MftRecord) = v91[8];
    if ( !HIWORD(MftRecord) )
      HIWORD(MftRecord) = 1;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
    v81[4] = 1;
    v28 = *(_QWORD *)(a3 + 168);
    v29 = *(_QWORD *)(v28 + 280);
    if ( !v29 )
      v29 = *(_QWORD *)(*(_QWORD *)(v28 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(
            a1,
            v17,
            v29,
            MftRecord,
            (*(unsigned __int8 *)(*(_QWORD *)(v13 + 176) + 2LL) >> 1) & 1 | (v80 != 0 ? 2 : 0) | 4u,
            (__int64)v97);
    v99 = Fcb;
    *(_QWORD *)&v83[3] = Fcb;
    if ( (v97[0] & 2) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 664605);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664605LL);
    }
    if ( (v97[0] & 1) != 0 )
    {
      *(_QWORD *)&v83[3] = 0LL;
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
      v81[4] = 0;
      if ( *(int *)(a1 + 16) < 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2, 664640, v60, (__int64)&MftRecord, 0LL);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1A8000A2440LL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 664640);
        NtfsRaiseStatusInternal(a1, -1073741566, (int)&MftRecord, 0, 664640LL);
      }
      NtfsAttachCorruption_BadFRS(a1, 2, 664656, v60, (__int64)&MftRecord, 0LL);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x170000A2450LL);
      NtfsPostAsyncRepairRequest(a1);
      *(_DWORD *)(a1 + 12) |= 0x10000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 664661);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 664661LL);
    }
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 2);
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 616));
    v81[4] = 0;
    NtfsVerifyFileRecordIsNotInUse(a1, Fcb, (_DWORD)v91, (unsigned int)&MftRecord, 0);
    NtfsInitializeMftRecord(a1, v17, (unsigned int)&MftRecord, (_DWORD)v91, (__int64)Bcb, v80);
    v91[11] |= 1u;
    _InterlockedAdd((volatile signed __int32 *)(Fcb + 24), 1u);
    v83[2] = 1;
    if ( *((_QWORD *)Irp + 3) )
    {
      if ( *(_QWORD *)(v13 + 184) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741745, 664734);
        *(_DWORD *)&v81[7] = -1073741745;
        goto LABEL_177;
      }
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) & 0x200) != 0 || (v84 & 2) == 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 664728);
        *(_DWORD *)&v81[7] = -1073741790;
        goto LABEL_177;
      }
    }
    v31 = *(_QWORD *)&v83[3];
    v103 = *(_QWORD *)&v83[3] + 88LL;
    if ( *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v83[3] + 88LL) + 104LL) )
    {
      v32 = v90;
      *(_DWORD *)(*(_QWORD *)&v83[3] + 248LL) = v90[3];
      *(_QWORD *)(v31 + 192) = v32;
      v90 = 0LL;
    }
    v33 = v92;
    if ( v92 )
    {
      *(_DWORD *)(v31 + 240) = OwnerId;
      *(_QWORD *)(v31 + 200) = v33;
      v92 = 0LL;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 8) == 0 )
      NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) &= ~0x2000u;
    *(_WORD *)(*(_QWORD *)(v13 + 176) + 24LL) |= *(_WORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x2000;
    if ( *(_BYTE *)(a3 + 444) )
    {
      v55 = *(_QWORD *)(v13 + 176);
      if ( (*(_DWORD *)(v55 + 16) & 0x8000) == 0 && (*(_BYTE *)(v55 + 2) & 2) == 0 && (dword_1C0073F50 & 0x400) == 0 )
      {
        v83[1] = 0;
        if ( (dword_1C0073F50 & 0x80u) != 0 )
        {
          if ( qword_1C0074010 )
          {
            v56 = _guard_dispatch_icall_fptr();
            v57 = v56;
            if ( v56 < 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(a1, v56, 664831);
              NtfsRaiseStatusInternal(a1, v57, 0, 0, 664831LL);
            }
          }
        }
        if ( v83[1] )
          *(_DWORD *)(*(_QWORD *)(v13 + 176) + 16LL) |= 0x8000u;
        else
          v81[3] = 1;
      }
    }
    v111 = *(_DWORD *)(*(_QWORD *)(a3 + 168) + 160LL) & 0x20000 | *(unsigned __int16 *)(*(_QWORD *)(v13 + 176) + 24LL);
    v34 = v80;
    NtfsInitializeFcbAndStdInfo(
      a1,
      v31,
      (unsigned __int8)v81[3],
      v111,
      Data,
      (unsigned __int64)v121 & -(__int64)(v81[1] != 0));
    *(_DWORD *)&v81[7] = TxfOpenFileProcessing(
                           a1,
                           *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                           0,
                           *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL),
                           v13,
                           0LL);
    if ( *(_DWORD *)&v81[7] )
    {
LABEL_84:
      Fcb = v99;
LABEL_177:
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      _InterlockedDecrement((volatile signed __int32 *)(Fcb + 24));
      if ( (*(_DWORD *)(v13 + 160) & 0x80u) != 0 )
      {
        NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v17 + 160) + 168LL));
        *(_DWORD *)(v13 + 160) &= ~0x80u;
      }
      if ( *(_BYTE **)&ShortName[24] != &ShortName[56] )
        ExFreePoolWithTag(*(PVOID *)&ShortName[24], 0);
      if ( v90 )
      {
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v17 + 672));
        RemoveReferenceSharedSecurityUnsafe(&v90);
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v17 + 672));
      }
      if ( *(int *)&v81[7] < 0 )
      {
        v70 = (PVOID *)v105;
        if ( *v105 )
        {
          NtfsCleanupIndexContext(a1, *v105);
          ExFreeToNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)&NtfsIndexContextLookasideList, *v70);
          *v70 = 0LL;
        }
        if ( *(_QWORD *)(v13 + 120) && *(_QWORD *)(v13 + 128) )
          NtfsBackoutFailedOpensPriv(a1, *(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL), *(_QWORD *)&v83[3]);
        if ( v92 )
          NtfsDereferenceQuotaControlBlock(v17, &v92, 0LL);
        v71 = *(_QWORD *)&v83[3];
        if ( *(_QWORD *)&v83[3] )
        {
          *(_DWORD *)(*(_QWORD *)&v83[3] + 4LL) &= ~8u;
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          *(_DWORD *)(v71 + 4) |= 0x2000001u;
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 616LL));
          *(_DWORD *)(a1 + 12) |= 0x20u;
          v72 = 0LL;
          v73 = 1;
          while ( 1 )
          {
            NextChildScb = NtfsGetNextChildScb(*(__int64 *)&v83[3], v72, v73);
            v72 = (__int64)NextChildScb;
            v89 = NextChildScb;
            if ( !NextChildScb )
              break;
            NextChildScb[56] = 0LL;
            NextChildScb[3] = 0LL;
            NextChildScb[4] = 0LL;
            if ( (NextChildScb[23] & 0x200) != 0 )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, -4, 665632);
                v73 = 1;
              }
              v72 = (__int64)v89;
            }
            *(_QWORD *)(v72 + 40) = 0LL;
            *(_DWORD *)(v72 + 496) |= 0x40u;
          }
          *(_QWORD *)(v13 + 120) = 0LL;
          _InterlockedAdd((volatile signed __int32 *)(a3 + 192), v73);
          LOBYTE(v75) = v81[0];
          NtfsTeardownStructures(a1, *(_DWORD *)&v83[3], 0, v75, (__int64)&v81[2]);
          if ( v81[2] )
          {
            *(_QWORD *)&v83[3] = 0LL;
            v94 = 0LL;
          }
          else if ( (_BYTE)NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, -3, 665676);
          }
          _InterlockedDecrement((volatile signed __int32 *)(a3 + 192));
        }
      }
      v69 = *(_QWORD *)&v83[3];
      if ( *(_QWORD *)&v83[3] && v94 )
      {
        *v109 = v94;
        *(_QWORD *)(v13 + 112) = v69;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        if ( *(_DWORD *)&v81[7] )
          NtfsStatusTraceAndDebugInternal(0LL, *(NTSTATUS *)&v81[7], 665722);
      }
      return *(unsigned int *)&v81[7];
    }
    if ( v34 )
    {
      if ( v81[3] )
        v53 = (unsigned __int8)*(_WORD *)(a3 + 444);
      else
        v53 = 0;
      NtfsCreateIndex(a1, v31, *(_DWORD *)(v17 + 336), *(_BYTE *)(v17 + 332), 0LL, v53, 1, 0);
    }
    else if ( (v84 & 2) == 0 )
    {
      v117[1] = *(int *)(*(_QWORD *)v103 + 344LL);
      if ( *(_QWORD *)(v31 + 200) && (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, v31, 1);
      memset(v119, 0, 0x58uLL);
      v82 = 1;
      if ( v81[3] )
        v61 = (unsigned __int8)*(_WORD *)(a3 + 444);
      else
        v61 = 0;
      LODWORD(DataLength) = 0;
      NtfsCreateAttributeWithValue(a1, v31, 128, 0LL, 0LL, (size_t)DataLength, v61, 0LL, 0, v119);
      NtfsCleanupAttributeContext(v62, v119);
      v82 = 0;
      *(_QWORD *)(v31 + 144) = 0LL;
      *(_QWORD *)(v31 + 152) = 0LL;
      v85 |= 0x200000u;
    }
    v35 = Name;
    Lcb = NtfsCreateLcb(a1, a3, v31, (_DWORD)Name, 0, 0LL);
    v94 = Lcb;
    v37 = *(_DWORD *)(v13 + 160);
    if ( a8 == 160 )
    {
      v54 = v84;
      if ( (v37 & 0x40) != 0 )
      {
        v54 = v84 | 8;
        v63 = 0;
      }
      else
      {
        v63 = *v107 - v35->Length;
      }
      v39 = NtfsOpenAttribute(
              a1,
              *(_QWORD *)(v13 + 176),
              v54,
              Lcb,
              v31,
              v63,
              (__int64)&NtfsFileNameIndex,
              160,
              2,
              3,
              1,
              v54,
              0LL,
              v13 + 120,
              v13,
              v13 + 128);
    }
    else
    {
      if ( (v37 & 0x40) != 0 )
        v38 = 0;
      else
        v38 = *v107 - v35->Length;
      v39 = NtfsOpenNewAttr(a1, (__int64)Irp, Lcb, (_DWORD *)v31, v38, v106[0], a8, 1, v84, 0, v13);
    }
    *(_DWORD *)&v81[7] = v39;
    if ( v39 < 0 )
    {
LABEL_83:
      v17 = v95;
      goto LABEL_84;
    }
    v40 = *(_QWORD *)(v13 + 120);
    v89 = (_QWORD *)v40;
    v41 = 0;
    if ( !v80 )
    {
      if ( (*(_DWORD *)(v40 + 184) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v40, 0LL);
        v41 = 0;
      }
      v42 = *(_QWORD *)(v13 + 176);
      if ( (*(_DWORD *)(v42 + 16) & 8) == 0 )
        *(_DWORD *)(*(_QWORD *)(v42 + 48) + 80LL) |= 0x40u;
      if ( (*(_DWORD *)(v40 + 184) & 0x10) != 0 )
      {
        *(_QWORD *)(v31 + 144) = *(_QWORD *)(v40 + 456);
        *(_QWORD *)(v31 + 152) = *(_QWORD *)(v40 + 32);
      }
    }
    if ( *(_QWORD *)(a1 + 360) )
    {
      WORD1(v115[0]) = 24;
      v115[1] = (__int64)&v122;
    }
    if ( *(int *)(*(_QWORD *)(a3 + 168) + 160LL) >= 0 )
    {
LABEL_55:
      if ( v81[1] )
        v41 = v121[73];
      v43 = v104;
      NtfsAddLink(
        a1,
        (*(unsigned __int8 *)(*(_QWORD *)(v13 + 176) + 2LL) ^ 0x80u) >> 7,
        v41,
        a3,
        v31,
        v104,
        (__int64)v81,
        v83,
        Lcb + 168,
        (unsigned __int64)v115 & -(__int64)(*(_QWORD *)(a1 + 360) != 0LL),
        (unsigned __int64)ShortName & -(__int64)(v81[1] != 0),
        *v105);
      if ( *(_QWORD *)(a1 + 360) )
      {
        TxfNewFileCreate(
          a1,
          (unsigned __int64)ShortName & -(__int64)(v81[1] != 0),
          (__int64)v115,
          (*(_BYTE *)(v13 + 160) & 0x20) != 0,
          v40,
          (__int64)v81);
      }
      else if ( *(_QWORD *)(v31 + 280) != *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v31 + 280) + 16LL) + 6312LL) )
      {
        TxfAddTxfDataAttribute(a1, 0, 0, 0LL);
      }
      v44 = v83[0];
      *(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) = v83[0];
      *(_BYTE *)(v43 + 65) = v44;
      if ( v44 == 2 )
      {
        RtlUpcaseUnicodeString((PUNICODE_STRING)(Lcb + 104), (PCUNICODE_STRING)(Lcb + 104), 0);
        v65 = (UNICODE_STRING *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 88LL);
        RtlUpcaseUnicodeString(v65, v65, 0);
      }
      *(_DWORD *)(v31 + 168) = 0;
      *(_DWORD *)(v31 + 4) &= ~0x10u;
      *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 176) + 48LL) + 80LL) &= 0xFFF7CFFF;
      *(_DWORD *)(*(_QWORD *)(v13 + 128) + 4LL) &= 0xFF8FFFFF;
      v45 = *(_QWORD *)v113;
      NtfsAssignSecurity(
        a1,
        *(_QWORD *)(a3 + 168),
        (__int64)Irp,
        v31,
        (__int64)v91,
        (__int64)Bcb,
        *(__int64 *)v113,
        v81);
      v79 = (void *)v45;
      v46 = v95;
      v47 = NtfsWriteLog(
              a1,
              *(_QWORD *)(v95 + 48),
              (_DWORD)Bcb,
              2,
              (__int64)v91,
              *((_DWORD *)v91 + 6),
              0,
              0LL,
              0,
              (__int64)v79,
              0,
              0,
              *(_DWORD *)(v95 + 344));
      *((_QWORD *)v91 + 1) = v47;
      v49 = *(_QWORD *)(v13 + 216);
      if ( v49 )
      {
        *(_DWORD *)&v81[7] = NtfsSetReparsePointInternal(
                               a1,
                               v48,
                               v40,
                               *(_QWORD *)(v13 + 128),
                               *(unsigned __int16 *)(v49 + 6),
                               *(PREPARSE_DATA_BUFFER *)(v49 + 8));
        if ( *(int *)&v81[7] < 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, *(NTSTATUS *)&v81[7], 665237);
          NtfsRaiseStatusInternal(a1, *(int *)&v81[7], 0, 0, 665237LL);
        }
        v85 |= 0x100000u;
      }
      v50 = (_FILE_FULL_EA_INFORMATION *)*((_QWORD *)Irp + 3);
      if ( v50 )
        NtfsAddEa(a1, v46, v31, v50, *(_DWORD *)(*(_QWORD *)(v13 + 176) + 32LL), (__int64)Irp + 48);
      NtfsUpdateFcb(*(_QWORD *)(a3 + 168), -1610612720);
      if ( (*(_DWORD *)(v31 + 4) & 4) != 0 )
      {
        v66 = *(__int64 *)(v40 + 24) >> *(_DWORD *)(*(_QWORD *)(v40 + 176) + 472LL);
        v118[1] = v66;
        NtfsPreloadAllocation(a1, v40, 0LL, v66);
        if ( !NtfsLookupLastNtfsMcbEntry(v40 + 384, v117, v118) || v117[0] + 1 != v66 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 665295, v67, v31 + 8, v31);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6A000A26CFLL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 665295);
          NtfsRaiseStatusInternal(a1, -1073741566, v31 + 8, *(int *)&v83[3], 665295LL);
        }
        v46 = v95;
        v68 = v40;
        v51 = Irp;
        NtfsPrepareForCriticalIo(a1, (_DWORD)Irp, v68, 0, *(_QWORD *)(v95 + 7792), 3);
      }
      else
      {
        v51 = Irp;
      }
      *(_DWORD *)&v81[7] = FsRtlCheckOplockEx((POPLOCK)(a3 + 88), v51, 0x10u, 0LL, 0LL, 0LL);
      if ( *(int *)&v81[7] >= 0 )
      {
        *(_QWORD *)(v13 + 112) = v31;
        NtfsEncryptionCreateCallback(
          a1,
          (_DWORD)v51,
          *(_QWORD *)(v13 + 120),
          *(_QWORD *)(v13 + 128),
          *(_QWORD *)(a3 + 168),
          v13,
          1);
        *(_QWORD *)(v13 + 112) = 0LL;
        NtfsPostUsnChangeWithOverrideOption(a1, v31, v85 | 0x100, 0, 0LL, 0LL, 0LL);
        v52 = *(_WORD **)(v13 + 120);
        if ( *v52 == 1795 && !v52[316] && *(_WORD *)(a3 + 632) )
          NtfsUpdateNormalizedName(a1, 0, DataLengtha);
        if ( *(_QWORD *)(a1 + 200) )
        {
          NtfsWriteUsnJournalChanges((_DWORD *)a1);
          NtfsCheckpointCurrentTransaction(a1);
        }
        if ( (*(_DWORD *)(v13 + 160) & 0x40) == 0 )
          NtfsReportDirNotify(
            a1,
            *(_QWORD *)(*(_QWORD *)(v13 + 128) + 72LL),
            *(_QWORD *)v103,
            *(_QWORD *)(v13 + 128) + 16,
            *(unsigned __int16 *)(*(_QWORD *)(v13 + 128) + 32LL),
            0LL,
            (v80 != 0) + 1,
            1,
            *(_QWORD *)(a3 + 168));
        *(_DWORD *)(v31 + 168) = 0;
        if ( *(_DWORD *)(v13 + 92)
          && !_bittest(&v84, 0x11u)
          && (*(_DWORD *)(v13 + 160) & 0x200000) == 0
          && (*(_BYTE *)(*(_QWORD *)(Lcb + 208) + 65LL) & 3) != 2
          && !*(_QWORD *)(a1 + 360) )
        {
          if ( (*(_BYTE *)(Lcb + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(*(_QWORD *)(*(_QWORD *)(Lcb + 40) + 88LL) + 4976LL, *(unsigned int *)(Lcb + 200), Lcb);
            *(_DWORD *)(Lcb + 200) = 0;
            *(_DWORD *)(Lcb + 4) &= ~0x20u;
          }
          NtfsInsertPrefixHashEntry(v46 + 4976, Lcb, *(unsigned int *)(v13 + 92), *(unsigned int *)(v13 + 88));
        }
        if ( !*(_QWORD *)(v13 + 184) )
          NtfsInsertPrefix(Lcb, *(unsigned int *)(v13 + 160));
        *((_QWORD *)v51 + 7) = 2LL;
      }
      goto LABEL_83;
    }
    v64 = TxfConvertMungedNameToTxfFileId(0LL, v35, 0LL);
    v41 = 0;
    if ( v64 >= 0 )
    {
      if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
        goto LABEL_55;
      if ( !_InterlockedCompareExchange(
              (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 280LL) + 132LL),
              4,
              4) )
      {
        Lcb = v94;
        v31 = *(_QWORD *)&v83[3];
        v40 = (__int64)v89;
        goto LABEL_55;
      }
    }
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741790, 665085);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 665085LL);
  }
  return result;
}
