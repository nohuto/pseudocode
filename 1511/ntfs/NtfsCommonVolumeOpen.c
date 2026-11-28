/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C00A4334
 * Callers:
 *     NtfsFspDispatch @ 0x1C001D150 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00CA1E0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005780 (NtfsCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C000C620 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C002850C (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C004435C (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsCanAdministerVolume @ 0x1C00A41D8 (NtfsCanAdministerVolume.c)
 *     TxfGetTransactionFromFileObject @ 0x1C00A42FC (TxfGetTransactionFromFileObject.c)
 *     NtfsPingVolume @ 0x1C00A57E8 (NtfsPingVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsEffectiveMode @ 0x1C00C3AD0 (NtfsEffectiveMode.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAccessCheck @ 0x1C00DFAE0 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00E1190 (NtfsOpenAttribute.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfParkRequest @ 0x1C0121AAC (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C0140E50 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, __int64 a2)
{
  int v3; // ebx
  __int64 v4; // r13
  PFILE_OBJECT v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // r8d
  int LogFileInformation; // edi
  __int64 v12; // rcx
  PFILE_OBJECT v13; // r13
  __int64 v14; // r9
  KPROCESSOR_MODE v15; // al
  int v16; // r8d
  int v17; // r8d
  __int64 v18; // r8
  __int64 v19; // rcx
  int v20; // r12d
  __int64 v21; // rax
  __int64 v22; // rax
  FILE_OBJECT *v23; // rcx
  int v24; // eax
  int v25; // eax
  bool v26; // dl
  _QWORD *v27; // rdx
  __int64 v28; // r8
  int v29; // eax
  int v30; // eax
  bool v31; // zf
  NTSTATUS ObjectSecurity; // eax
  __int64 v33; // rcx
  char v35; // [rsp+80h] [rbp-138h]
  char v36; // [rsp+82h] [rbp-136h]
  char v37; // [rsp+83h] [rbp-135h]
  NTSTATUS v38; // [rsp+84h] [rbp-134h]
  char v39; // [rsp+88h] [rbp-130h]
  bool v40; // [rsp+89h] [rbp-12Fh]
  char v41; // [rsp+8Ah] [rbp-12Eh]
  BOOLEAN MemoryAllocated; // [rsp+8Bh] [rbp-12Dh] BYREF
  char v43; // [rsp+8Ch] [rbp-12Ch]
  char v44; // [rsp+8Dh] [rbp-12Bh]
  __int64 v45; // [rsp+90h] [rbp-128h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-120h]
  __int64 v47; // [rsp+A0h] [rbp-118h] BYREF
  int v48; // [rsp+A8h] [rbp-110h]
  __int64 v49; // [rsp+B0h] [rbp-108h]
  __int64 v50; // [rsp+B8h] [rbp-100h]
  __int64 v51; // [rsp+C0h] [rbp-F8h]
  ULONG pcbInfoBuffer[2]; // [rsp+C8h] [rbp-F0h] BYREF
  _DWORD *v53; // [rsp+D0h] [rbp-E8h]
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D8h] [rbp-E0h] BYREF
  ACCESS_MASK v55; // [rsp+E0h] [rbp-D8h] BYREF
  PFILE_OBJECT v56; // [rsp+E8h] [rbp-D0h]
  __int64 v57; // [rsp+F0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+100h] [rbp-B8h] BYREF

  v49 = a2;
  v51 = a1;
  v3 = 0;
  v45 = 0LL;
  v50 = 0LL;
  v47 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v43 = 0;
  v39 = 0;
  v40 = 0;
  v44 = 0;
  v41 = 0;
  v4 = *(_QWORD *)(a2 + 184);
  v5 = *(PFILE_OBJECT *)(v4 + 48);
  FileObject = v5;
  v56 = v5;
  if ( ((*(unsigned __int8 *)(v4 + 19) - 1) & 0xFFFFFFFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 660106);
    goto LABEL_37;
  }
  if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_37;
    v16 = 660116;
    goto LABEL_34;
  }
  if ( TxfGetTransactionFromFileObject(v5, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_37;
    v16 = 660133;
    goto LABEL_34;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v7 + 6500) & 2) != 0
    && (v8 = *(_QWORD *)(v7 + 6312)) != 0
    && (*(_DWORD *)(v8 + 136) & 0x4000) != 0
    && (*(_DWORD *)(a1 + 396) & 0x100000) == 0 )
  {
    TxfParkRequest(a1, *(_QWORD *)(v8 + 24) + 1280LL, 0LL);
  }
  else
  {
    v45 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, v7, v6);
      goto LABEL_9;
    }
  }
  KeWaitForSingleObject((PVOID)(v7 + 6696), Executive, 0, 0, 0LL);
  FsRtlNotifyVolumeEvent(v5, 3u);
  v39 = 1;
  if ( (*(_DWORD *)(v7 + 6500) & 2) != 0 )
  {
    v19 = *(_QWORD *)(v7 + 6312);
    if ( v19 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v19 + 24) + 912LL), 1u);
      v37 = 1;
    }
  }
  LOBYTE(v18) = 1;
  NtfsAcquireExclusiveVcb(a1, v7, v18);
  *(_BYTE *)(v7 + 5569) = 1;
  v41 = 1;
LABEL_9:
  v35 = 1;
  v53 = (_DWORD *)(v7 + 4);
  if ( (*(_DWORD *)(v7 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_37;
    v16 = 660214;
LABEL_34:
    NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v16);
    goto LABEL_37;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v7, 0LL) || (*(_DWORD *)(v7 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741608, 660245);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 660245LL);
  }
  v50 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 168LL);
  NtfsAcquireExclusiveFcb(a1, v50, 0LL, 0);
  v57 = *(_QWORD *)(v49 + 184);
  NtfsAccessCheck(a1, 0, v50, 0, v49, *(_DWORD *)(*(_QWORD *)(v57 + 8) + 16LL), 0);
  NtfsReleaseFcb(a1, v50);
  v36 = 0;
  v9 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    v40 = (*v53 & 0x2000000) == 0 && (*(_BYTE *)(v9 + 20) & 7) != 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v9 + 20) & 6) != 0 )
  {
    v44 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v4 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v4 + 26) & 1) == 0 )
  {
    v20 = 0;
    v48 = 0;
    v21 = *(_QWORD *)(v7 + 5704);
    if ( v21 )
    {
      v20 = *(_DWORD *)(v21 + 192);
      v48 = v20;
    }
    if ( v37 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6312) + 132LL), 4, 4) != 2
        && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6312) + 132LL), 4, 4) != 1 )
      {
        goto LABEL_66;
      }
      v22 = *(_QWORD *)(v7 + 6312);
      if ( *(_QWORD *)(v22 + 72) )
        v48 = ++v20;
      v23 = *(FILE_OBJECT **)(v22 + 496);
      if ( v23 )
      {
        pcbInfoBuffer[0] = 120;
        LogFileInformation = ClfsGetLogFileInformation(v23, &pinfoBuffer, pcbInfoBuffer);
        v38 = LogFileInformation;
        v7 = v45;
        if ( LogFileInformation < 0 )
          goto LABEL_30;
        v20 += pinfoBuffer.TotalContainers + 1;
        v48 = v20;
      }
      else
      {
LABEL_66:
        v7 = v45;
      }
    }
    if ( *(_DWORD *)(v7 + 240) != v20 )
    {
      LogFileInformation = -1073741757;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741757, 660366);
      v38 = -1073741757;
      v7 = v45;
      goto LABEL_30;
    }
  }
  v24 = NtfsFlushVolume(a1, v7, 7LL);
  LogFileInformation = v24;
  v38 = v24;
  if ( v24 == -1073741774 || v24 == -1073741797 || v24 == -1073741566 )
  {
    LogFileInformation = 0;
    v38 = 0;
  }
  v25 = *(_DWORD *)(v7 + 252);
  if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    v26 = *(_DWORD *)(v7 + 248) != *(_DWORD *)(v7 + 244) - v25;
  else
    v26 = *(_DWORD *)(v7 + 244) != v25;
  if ( v26 )
  {
    if ( LogFileInformation >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v27 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v27 == v27 )
          break;
        NtfsReleaseFcbWithPaging(a1, *v27 - 72LL);
      }
      ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
      CcWaitForCurrentLazyWriterActivity();
      LOBYTE(v28) = 1;
      NtfsAcquireExclusiveVcb(a1, v7, v28);
      v35 = 1;
      v53 = (_DWORD *)(v7 + 4);
      if ( (*(_DWORD *)(v7 + 4) & 0x802) != 0 )
      {
        LogFileInformation = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_37;
        v17 = 660459;
        goto LABEL_36;
      }
      v29 = NtfsFlushVolume(a1, v7, 7LL);
      LogFileInformation = v29;
      v38 = v29;
      if ( v29 == -1073741774 || v29 == -1073741797 || v29 == -1073741566 )
      {
        LogFileInformation = 0;
        v38 = 0;
      }
      NtfsWakeAndWaitForRepairThreadToTerminate(v7);
      v26 = 0;
      v30 = *(_DWORD *)(v7 + 252);
      if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
        v31 = *(_DWORD *)(v7 + 248) == *(_DWORD *)(v7 + 244) - v30;
      else
        v31 = *(_DWORD *)(v7 + 244) == v30;
      if ( !v31 )
      {
        v26 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
          __int2c();
      }
    }
    if ( v26 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_30;
      LogFileInformation = -1073741757;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_37:
        v38 = LogFileInformation;
        v7 = v45;
LABEL_30:
        v13 = FileObject;
        goto LABEL_25;
      }
      v17 = 660533;
LABEL_36:
      NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v17);
      goto LABEL_37;
    }
  }
  if ( LogFileInformation < 0
    && LogFileInformation != -1073741797
    && LogFileInformation != -1073741774
    && LogFileInformation != -1073741566 )
  {
    goto LABEL_30;
  }
  v5 = FileObject;
  if ( v44 )
    v43 = 1;
LABEL_14:
  *(_QWORD *)pcbInfoBuffer = *((_QWORD *)v5 + 12);
  *((_QWORD *)v5 + 12) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
  if ( *(_QWORD *)pcbInfoBuffer )
    ExFreePoolWithTag(*(PVOID *)pcbInfoBuffer, 0);
  *(_OWORD *)*((_QWORD *)v5 + 12) = *(_OWORD *)L"\\$Volume";
  *((_DWORD *)v5 + 22) = 1048592;
  *((_DWORD *)v5 + 20) &= ~0x40u;
  *((_DWORD *)v5 + 20) |= 8u;
  NtfsAcquireExclusiveFcb(a1, v50, 0LL, 0);
  v36 = 1;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v4,
                         v10,
                         0,
                         v50,
                         2,
                         (__int64)&NtfsEmptyString,
                         128,
                         *(_DWORD *)(v50 + 20) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v7 + 184,
                         0LL,
                         (__int64)&v47);
  v38 = LogFileInformation;
  if ( LogFileInformation < 0 )
    goto LABEL_30;
  v12 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v12 + 20) & 3) == 3
    || NtfsCanAdministerVolume(v12, v49, v50, 0LL, 0LL)
    || (v15 = NtfsEffectiveMode(v49),
        NtfsPrivilegeCheck(28, (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 32LL), v15)) )
  {
    *(_WORD *)(v47 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v55 = 3;
    ObjectSecurity = ObGetObjectSecurity(
                       *(PVOID *)(*(_QWORD *)(v7 + 232) + 16LL),
                       &SecurityDescriptor,
                       &MemoryAllocated);
    if ( !ObjectSecurity && SecurityDescriptor )
    {
      if ( NtfsCanAdministerVolume(v33, v49, v50, SecurityDescriptor, &v55) )
        *(_WORD *)(v47 + 104) |= 0x200u;
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
    }
  }
  if ( v40 )
    *(_DWORD *)(v47 + 4) |= 0x200u;
  *(_DWORD *)(v47 + 8) |= 0x800u;
  v13 = FileObject;
  if ( v43 )
  {
    *v53 |= 2u;
    *(_QWORD *)(v7 + 1480) = v13;
    v39 = 0;
  }
  *(_QWORD *)(v49 + 56) = 1LL;
LABEL_25:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *((_QWORD *)v13 + 12) = 0LL;
    *((_DWORD *)v13 + 22) = 0;
    *(_DWORD *)(v47 + 4) |= 0x4000u;
  }
  if ( v36 )
    NtfsReleaseFcb(a1, v50);
  if ( v41 && LogFileInformation < 0 )
  {
    if ( !v35 )
      v35 = NtfsAcquireExclusiveVcb(a1, v7, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v7, 0LL);
  }
  if ( v35 )
    ExReleaseResourceLite((PERESOURCE)(v7 + 2176));
  if ( v37 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 6312) + 24LL) + 912LL));
  if ( v39 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent(v13, 4u);
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v38 )
      NtfsStatusTraceAndDebugInternal(a1, v38, 660830);
    LOBYTE(v3) = v38 >= 0;
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v38, v14, v3);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v38 )
      NtfsStatusTraceAndDebugInternal(a1, v38, 660832);
    LOBYTE(v14) = v49 != 0;
    NtfsExtendedCompleteRequestInternal(a1, v49, v38, v14, v38 >= 0);
  }
  return (unsigned int)v38;
}
