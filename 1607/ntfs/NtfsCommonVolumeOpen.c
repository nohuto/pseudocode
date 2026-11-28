/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C00F9F30
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00C9A20 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupTransaction @ 0x1C0017AFC (NtfsCleanupTransaction.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001AAD0 (NtfsReleaseFcbWithPaging.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C00409BC (NtfsPrivilegeCheck.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C0044548 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsAccessCheck @ 0x1C00BDF70 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00BF5D0 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00DB900 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPingVolume @ 0x1C00FAA00 (NtfsPingVolume.c)
 *     TxfGetTransactionFromFileObject @ 0x1C00FAA48 (TxfGetTransactionFromFileObject.c)
 *     NtfsCanAdministerVolume @ 0x1C00FAA80 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     TxfParkRequest @ 0x1C014684C (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01A9AE0 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, _IRP *a2)
{
  int v3; // ebx
  __int64 v4; // r13
  PFILE_OBJECT v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  signed __int32 LogFileInformation; // edi
  __int64 v11; // rcx
  _IRP *v12; // rdi
  PFILE_OBJECT v13; // r13
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // r12d
  __int64 v19; // rax
  __int64 v20; // rax
  FILE_OBJECT *v21; // rcx
  signed __int32 v22; // eax
  int v23; // eax
  bool v24; // dl
  _QWORD *v25; // rdx
  __int64 v26; // r8
  signed __int32 v27; // eax
  int v28; // eax
  bool v29; // zf
  KPROCESSOR_MODE v30; // al
  __int64 v31; // rcx
  __int64 v33; // [rsp+28h] [rbp-190h]
  char v34; // [rsp+80h] [rbp-138h]
  char v35; // [rsp+82h] [rbp-136h]
  int v36; // [rsp+84h] [rbp-134h]
  char v37; // [rsp+88h] [rbp-130h]
  char v38; // [rsp+89h] [rbp-12Fh]
  bool v39; // [rsp+8Ah] [rbp-12Eh]
  char v40; // [rsp+8Bh] [rbp-12Dh]
  char v41; // [rsp+8Ch] [rbp-12Ch]
  BOOLEAN MemoryAllocated; // [rsp+8Dh] [rbp-12Bh] BYREF
  char v43; // [rsp+8Eh] [rbp-12Ah]
  __int64 v44; // [rsp+90h] [rbp-128h]
  PFILE_OBJECT FileObject; // [rsp+98h] [rbp-120h]
  __int64 v46; // [rsp+A0h] [rbp-118h] BYREF
  int v47; // [rsp+A8h] [rbp-110h]
  _QWORD *v48; // [rsp+B0h] [rbp-108h]
  _IRP *v49; // [rsp+B8h] [rbp-100h]
  __int64 v50; // [rsp+C0h] [rbp-F8h]
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp-F0h] BYREF
  int v52; // [rsp+CCh] [rbp-ECh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D0h] [rbp-E8h] BYREF
  volatile signed __int32 *v54; // [rsp+D8h] [rbp-E0h]
  PVOID P; // [rsp+E0h] [rbp-D8h]
  PFILE_OBJECT v56; // [rsp+E8h] [rbp-D0h]
  __int64 v57; // [rsp+F0h] [rbp-C8h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+100h] [rbp-B8h] BYREF

  v49 = a2;
  v50 = a1;
  v3 = 0;
  v44 = 0LL;
  v48 = 0LL;
  v46 = 0LL;
  v34 = 0;
  v35 = 0;
  v37 = 0;
  v43 = 0;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v40 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(PFILE_OBJECT *)(v4 + 48);
  FileObject = v5;
  v56 = v5;
  if ( ((*(unsigned __int8 *)(v4 + 19) - 1) & 0xFFFFFFFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 660276LL);
    goto LABEL_34;
  }
  if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 660286LL;
    goto LABEL_31;
  }
  if ( TxfGetTransactionFromFileObject(v5, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 660303LL;
    goto LABEL_31;
  }
  v6 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v6 + 6508) & 2) != 0
    && (v7 = *(_QWORD *)(v6 + 6320)) != 0
    && (*(_DWORD *)(v7 + 136) & 0x4000) != 0
    && (*(_DWORD *)(a1 + 396) & 0x100000) == 0 )
  {
    TxfParkRequest(a1, *(_QWORD *)(v7 + 24) + 1280LL, 0LL);
  }
  else
  {
    v44 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
    {
      NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)v6, 1);
      goto LABEL_9;
    }
  }
  KeWaitForSingleObject((PVOID)(v6 + 6704), Executive, 0, 0, 0LL);
  FsRtlNotifyVolumeEvent(v5, 3u);
  v38 = 1;
  if ( (*(_DWORD *)(v6 + 6508) & 2) != 0 )
  {
    v17 = *(_QWORD *)(v6 + 6320);
    if ( v17 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 24) + 912LL), 1u);
      v37 = 1;
    }
  }
  LOBYTE(v16) = 1;
  NtfsAcquireExclusiveVcb(a1, v6, v16);
  *(_BYTE *)(v6 + 5577) = 1;
  v40 = 1;
LABEL_9:
  v34 = 1;
  v54 = (volatile signed __int32 *)(v6 + 4);
  if ( (*(_DWORD *)(v6 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_34;
    v14 = 660384LL;
LABEL_31:
    NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v14);
    goto LABEL_34;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v6, 0LL) || (*(_DWORD *)(v6 + 4) & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 660415LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 660415LL);
  }
  v48 = *(_QWORD **)(*(_QWORD *)(v6 + 184) + 168LL);
  NtfsAcquireExclusiveFcb(a1, (__int64)v48, 0LL, 0);
  v57 = *((_QWORD *)v49 + 23);
  NtfsAccessCheck(a1, 0LL, v48, 0LL, (__int64)v49, *(_DWORD *)(*(_QWORD *)(v57 + 8) + 16LL), 0);
  NtfsReleaseFcb(a1, (__int64)v48);
  v35 = 0;
  v8 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    v39 = (*(_BYTE *)(v8 + 20) & 7) != 0 && (*v54 & 0x2000000) == 0;
    goto LABEL_14;
  }
  if ( (*(_DWORD *)(v8 + 20) & 6) != 0 )
  {
    v41 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v4 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v4 + 26) & 1) == 0 )
  {
    v18 = 0;
    v47 = 0;
    v19 = *(_QWORD *)(v6 + 5712);
    if ( v19 )
    {
      v18 = *(_DWORD *)(v19 + 192);
      v47 = v18;
    }
    if ( v37 )
    {
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 6320) + 132LL), 4, 4) != 2
        && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v6 + 6320) + 132LL), 4, 4) != 1 )
      {
        goto LABEL_63;
      }
      v20 = *(_QWORD *)(v6 + 6320);
      if ( *(_QWORD *)(v20 + 72) )
        v47 = ++v18;
      v21 = *(FILE_OBJECT **)(v20 + 496);
      if ( v21 )
      {
        pcbInfoBuffer = 120;
        LogFileInformation = ClfsGetLogFileInformation(v21, &pinfoBuffer, &pcbInfoBuffer);
        v36 = LogFileInformation;
        v6 = v44;
        if ( LogFileInformation < 0 )
          goto LABEL_109;
        v18 += pinfoBuffer.TotalContainers + 1;
        v47 = v18;
      }
      else
      {
LABEL_63:
        v6 = v44;
      }
    }
    if ( *(_DWORD *)(v6 + 248) != v18 )
    {
      LogFileInformation = -1073741757;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 660536LL);
      v36 = -1073741757;
      v6 = v44;
      goto LABEL_109;
    }
  }
  v22 = NtfsFlushVolume(a1, v6, 7LL);
  LogFileInformation = v22;
  v36 = v22;
  if ( v22 == -1073741774 || v22 == -1073741797 || v22 == -1073741566 )
  {
    LogFileInformation = 0;
    v36 = 0;
  }
  v23 = *(_DWORD *)(v6 + 260);
  if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    v24 = *(_DWORD *)(v6 + 256) != *(_DWORD *)(v6 + 252) - v23;
  else
    v24 = *(_DWORD *)(v6 + 252) != v23;
  if ( v24 )
  {
    if ( LogFileInformation >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v25 = (_QWORD *)(a1 + 112);
        if ( (_QWORD *)*v25 == v25 )
          break;
        NtfsReleaseFcbWithPaging(a1, *v25 - 72LL);
      }
      ExReleaseResourceLite((PERESOURCE)(v6 + 2184));
      CcWaitForCurrentLazyWriterActivity();
      LOBYTE(v26) = 1;
      NtfsAcquireExclusiveVcb(a1, v6, v26);
      v34 = 1;
      v54 = (volatile signed __int32 *)(v6 + 4);
      if ( (*(_DWORD *)(v6 + 4) & 0x802) != 0 )
      {
        LogFileInformation = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_34;
        v15 = 660629LL;
        goto LABEL_33;
      }
      v27 = NtfsFlushVolume(a1, v6, 7LL);
      LogFileInformation = v27;
      v36 = v27;
      if ( v27 == -1073741774 || v27 == -1073741797 || v27 == -1073741566 )
      {
        LogFileInformation = 0;
        v36 = 0;
      }
      NtfsWakeAndWaitForRepairThreadToTerminate(v6);
      v24 = 0;
      v28 = *(_DWORD *)(v6 + 260);
      if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
        v29 = *(_DWORD *)(v6 + 256) == *(_DWORD *)(v6 + 252) - v28;
      else
        v29 = *(_DWORD *)(v6 + 252) == v28;
      if ( !v29 )
      {
        v24 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
          __int2c();
      }
    }
    if ( v24 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_109;
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_34:
        v36 = LogFileInformation;
        v6 = v44;
LABEL_109:
        v13 = FileObject;
        goto LABEL_25;
      }
      v15 = 660703LL;
LABEL_33:
      NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v15);
      goto LABEL_34;
    }
  }
  if ( LogFileInformation < 0
    && LogFileInformation != -1073741797
    && LogFileInformation != -1073741774
    && LogFileInformation != -1073741566 )
  {
    goto LABEL_109;
  }
  v5 = FileObject;
  if ( v41 )
    v43 = 1;
LABEL_14:
  P = (PVOID)*((_QWORD *)v5 + 12);
  *((_QWORD *)v5 + 12) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
  if ( P )
    ExFreePoolWithTag(P, 0);
  *(_OWORD *)*((_QWORD *)v5 + 12) = *(_OWORD *)L"\\$Volume";
  *((_DWORD *)v5 + 22) = 1048592;
  *((_DWORD *)v5 + 20) &= ~0x40u;
  *((_DWORD *)v5 + 20) |= 8u;
  NtfsAcquireExclusiveFcb(a1, (__int64)v48, 0LL, 0);
  v35 = 1;
  LODWORD(v33) = 2;
  LogFileInformation = NtfsOpenAttribute(
                         a1,
                         v4,
                         v9,
                         0LL,
                         v48,
                         v33,
                         &NtfsEmptyString,
                         128,
                         *((_DWORD *)v48 + 5) == 0 ? 2 : 0,
                         4,
                         0,
                         2,
                         0LL,
                         v6 + 184,
                         0LL,
                         &v46);
  v36 = LogFileInformation;
  if ( LogFileInformation < 0 )
    goto LABEL_109;
  v11 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  v12 = v49;
  if ( (*(_BYTE *)(v11 + 20) & 3) == 3
    || (unsigned __int8)NtfsCanAdministerVolume(v11, v49, v48, 0LL, 0LL)
    || (v30 = NtfsEffectiveMode((__int64)v12),
        NtfsPrivilegeCheck(28, (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 32LL), v30)) )
  {
    *(_WORD *)(v46 + 104) |= 0x200u;
  }
  else
  {
    MemoryAllocated = 0;
    SecurityDescriptor = 0LL;
    v52 = 3;
    if ( !ObGetObjectSecurity(*(PVOID *)(*(_QWORD *)(v6 + 240) + 16LL), &SecurityDescriptor, &MemoryAllocated)
      && SecurityDescriptor )
    {
      if ( (unsigned __int8)NtfsCanAdministerVolume(v31, v12, v48, SecurityDescriptor, &v52) )
        *(_WORD *)(v46 + 104) |= 0x200u;
      ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
    }
  }
  if ( v39 )
    _InterlockedOr((volatile signed __int32 *)(v46 + 4), 0x200u);
  _InterlockedOr((volatile signed __int32 *)(v46 + 8), 0x800u);
  v13 = FileObject;
  if ( v43 )
  {
    _InterlockedOr(v54, 2u);
    v6 = v44;
    *(_QWORD *)(v44 + 1488) = v13;
    v38 = 0;
  }
  else
  {
    v6 = v44;
  }
  *((_QWORD *)v12 + 7) = 1LL;
  LogFileInformation = v36;
LABEL_25:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  if ( !LogFileInformation )
  {
    *((_QWORD *)v13 + 12) = 0LL;
    *((_DWORD *)v13 + 22) = 0;
    _InterlockedOr((volatile signed __int32 *)(v46 + 4), 0x4000u);
    v6 = v44;
    LogFileInformation = v36;
  }
  if ( v35 )
    NtfsReleaseFcb(a1, (__int64)v48);
  if ( v40 && LogFileInformation < 0 )
  {
    if ( !v34 )
      v34 = NtfsAcquireExclusiveVcb(a1, v6, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v6, 0LL);
  }
  if ( v34 )
    ExReleaseResourceLite((PERESOURCE)(v6 + 2184));
  if ( v37 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v6 + 6320) + 24LL) + 912LL));
  if ( v38 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent(v13, 4u);
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(a1, v36, 661000LL);
    LOBYTE(v3) = v36 >= 0;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v36, 1u, v3);
  }
  else
  {
    if ( NtfsStatusDebugFlags && v36 )
      NtfsStatusTraceAndDebugInternal(a1, v36, 661002LL);
    NtfsExtendedCompleteRequestInternal(a1, v49, v36, v49 != 0LL, v36 >= 0);
  }
  return (unsigned int)v36;
}
