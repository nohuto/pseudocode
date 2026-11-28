/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C00ACFFC
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FD80 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00CB6C0 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsCleanupTransaction @ 0x1C0005078 (NtfsCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0008EC0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsPrivilegeCheck @ 0x1C0029BA4 (NtfsPrivilegeCheck.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C0046EDC (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     NtfsPingVolume @ 0x1C00ADADC (NtfsPingVolume.c)
 *     TxfGetTransactionFromFileObject @ 0x1C00ADB2C (TxfGetTransactionFromFileObject.c)
 *     NtfsCanAdministerVolume @ 0x1C00ADB68 (NtfsCanAdministerVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAccessCheck @ 0x1C00F4F80 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00F65E0 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00F9040 (NtfsEffectiveMode.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfParkRequest @ 0x1C013D260 (TxfParkRequest.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C01C8110 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 */

__int64 __fastcall NtfsCommonVolumeOpen(__int64 a1, _IRP *a2)
{
  int v3; // ebx
  __int64 v4; // r13
  _FILE_OBJECT *v5; // rdi
  __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rdx
  _DWORD *v9; // r12
  __int64 v10; // r8
  __int64 v11; // rcx
  void *v12; // rdi
  PVOID PoolWithTag; // rax
  PFILE_OBJECT v14; // rcx
  int v15; // r8d
  NTSTATUS LogFileInformation; // edi
  __int64 v17; // rcx
  _IRP *v18; // rdi
  __int64 v19; // r8
  __int64 v20; // r9
  PFILE_OBJECT v21; // r13
  KPROCESSOR_MODE v22; // al
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // r8
  __int64 v26; // rcx
  int v27; // r12d
  __int64 v28; // rax
  __int64 v29; // rax
  FILE_OBJECT *v30; // rcx
  NTSTATUS v31; // eax
  int v32; // eax
  bool v33; // dl
  __int64 v34; // r8
  __int64 v35; // rdx
  __int64 v36; // r8
  NTSTATUS v37; // eax
  int v38; // eax
  NTSTATUS ObjectSecurity; // eax
  __int64 v40; // rcx
  char v42; // [rsp+80h] [rbp-128h]
  char v43; // [rsp+82h] [rbp-126h]
  int v44; // [rsp+84h] [rbp-124h]
  char v45; // [rsp+88h] [rbp-120h]
  char v46; // [rsp+89h] [rbp-11Fh]
  bool v47; // [rsp+8Ah] [rbp-11Eh]
  char v48; // [rsp+8Bh] [rbp-11Dh]
  char v49; // [rsp+8Ch] [rbp-11Ch]
  BOOLEAN MemoryAllocated; // [rsp+8Dh] [rbp-11Bh] BYREF
  char v51; // [rsp+8Eh] [rbp-11Ah]
  __int64 v52; // [rsp+90h] [rbp-118h]
  __int64 v53; // [rsp+98h] [rbp-110h] BYREF
  int v54; // [rsp+A0h] [rbp-108h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h]
  __int64 v56; // [rsp+B0h] [rbp-F8h]
  _IRP *v57; // [rsp+B8h] [rbp-F0h]
  __int64 v58; // [rsp+C0h] [rbp-E8h]
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp-E0h] BYREF
  int v60; // [rsp+CCh] [rbp-DCh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D0h] [rbp-D8h] BYREF
  volatile signed __int32 *v62; // [rsp+D8h] [rbp-D0h]
  _FILE_OBJECT *v63; // [rsp+E0h] [rbp-C8h]
  __int64 v64; // [rsp+E8h] [rbp-C0h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+F0h] [rbp-B8h] BYREF

  v57 = a2;
  v58 = a1;
  v3 = 0;
  v52 = 0LL;
  v56 = 0LL;
  v53 = 0LL;
  v42 = 0;
  v43 = 0;
  v45 = 0;
  v51 = 0;
  v46 = 0;
  v47 = 0;
  v49 = 0;
  v48 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v4 + 48);
  FileObject = v5;
  v63 = v5;
  if ( ((*(unsigned __int8 *)(v4 + 19) - 1) & 0xFFFFFFFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 660485LL);
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_36;
    v23 = 660495LL;
    goto LABEL_33;
  }
  if ( TxfGetTransactionFromFileObject(v5, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_36;
    v23 = 660512LL;
    goto LABEL_33;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v7 + 6556) & 2) != 0
    && (v8 = *(_QWORD *)(v7 + 6368)) != 0
    && (*(_DWORD *)(v8 + 136) & 0x4000) != 0
    && (*(_DWORD *)(a1 + 396) & 0x100000) == 0 )
  {
    TxfParkRequest(a1, *(_QWORD *)(v8 + 24) + 1280LL, 0LL);
  }
  else
  {
    v52 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, v7, v6);
      goto LABEL_9;
    }
  }
  KeWaitForSingleObject((PVOID)(v7 + 6752), Executive, 0, 0, 0LL);
  FsRtlNotifyVolumeEvent(v5, 3u);
  v46 = 1;
  if ( (*(_DWORD *)(v7 + 6556) & 2) != 0 )
  {
    v26 = *(_QWORD *)(v7 + 6368);
    if ( v26 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v26 + 24) + 912LL), 1u);
      v45 = 1;
    }
  }
  LOBYTE(v25) = 1;
  NtfsAcquireExclusiveVcb(a1, v7, v25);
  *(_BYTE *)(v7 + 5625) = 1;
  v48 = 1;
LABEL_9:
  v42 = 1;
  v9 = (_DWORD *)(v7 + 4);
  v62 = (volatile signed __int32 *)(v7 + 4);
  if ( (*(_DWORD *)(v7 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_36;
    v23 = 660593LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v23);
    goto LABEL_36;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v7, 0LL) || (*v9 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 660624LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 660624LL);
  }
  v56 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 168LL);
  NtfsAcquireExclusiveFcb(a1, v56, 0LL, 0);
  v64 = *((_QWORD *)v57 + 23);
  NtfsAccessCheck(a1, 0, v56, 0, (__int64)v57, *(_DWORD *)(*(_QWORD *)(v64 + 8) + 16LL), 0);
  NtfsReleaseFcb(a1, v56, v10);
  v43 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    v47 = (*(_BYTE *)(v11 + 20) & 7) != 0 && (*v9 & 0x2000000) == 0;
LABEL_14:
    v12 = (void *)*((_QWORD *)FileObject + 12);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
    v14 = FileObject;
    *((_QWORD *)FileObject + 12) = PoolWithTag;
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
      v14 = FileObject;
    }
    *(_OWORD *)*((_QWORD *)v14 + 12) = *(_OWORD *)L"\\$Volume";
    *((_DWORD *)v14 + 22) = 1048592;
    *((_DWORD *)v14 + 20) &= ~0x40u;
    *((_DWORD *)v14 + 20) |= 8u;
    NtfsAcquireExclusiveFcb(a1, v56, 0LL, 0);
    v43 = 1;
    LogFileInformation = NtfsOpenAttribute(
                           a1,
                           v4,
                           v15,
                           0,
                           v56,
                           2,
                           (__int64)&NtfsEmptyString,
                           128,
                           *(_DWORD *)(v56 + 20) == 0 ? 2 : 0,
                           4,
                           0,
                           2,
                           0LL,
                           v7 + 184,
                           0LL,
                           (__int64)&v53);
    v44 = LogFileInformation;
    if ( LogFileInformation >= 0 )
    {
      v17 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
      if ( (*(_BYTE *)(v17 + 20) & 3) == 3
        || (v18 = v57, (unsigned __int8)NtfsCanAdministerVolume(v17, v57, v56, 0LL, 0LL))
        || (v22 = NtfsEffectiveMode(v18),
            NtfsPrivilegeCheck(
              28,
              (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 32LL),
              v22)) )
      {
        *(_WORD *)(v53 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        v60 = 3;
        ObjectSecurity = ObGetObjectSecurity(
                           *(PVOID *)(*(_QWORD *)(v7 + 240) + 16LL),
                           &SecurityDescriptor,
                           &MemoryAllocated);
        if ( !ObjectSecurity && SecurityDescriptor )
        {
          if ( (unsigned __int8)NtfsCanAdministerVolume(v40, v18, v56, SecurityDescriptor, &v60) )
            *(_WORD *)(v53 + 104) |= 0x200u;
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
      if ( v47 )
        _InterlockedOr((volatile signed __int32 *)(v53 + 4), 0x200u);
      _InterlockedOr((volatile signed __int32 *)(v53 + 8), 0x800u);
      if ( v51 )
      {
        _InterlockedOr(v62, 2u);
        v7 = v52;
        *(_QWORD *)(v52 + 1536) = FileObject;
        v46 = 0;
      }
      else
      {
        v7 = v52;
      }
      *((_QWORD *)v57 + 7) = 1LL;
      LogFileInformation = v44;
    }
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(v11 + 20) & 6) != 0 )
  {
    v49 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v4 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    goto LABEL_69;
  v27 = 0;
  v54 = 0;
  v28 = *(_QWORD *)(v7 + 5760);
  if ( v28 )
  {
    v27 = *(_DWORD *)(v28 + 192);
    v54 = v27;
  }
  if ( v45 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6368) + 132LL), 4, 4) != 2
      && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6368) + 132LL), 4, 4) != 1 )
    {
      goto LABEL_63;
    }
    v29 = *(_QWORD *)(v7 + 6368);
    if ( *(_QWORD *)(v29 + 72) )
      v54 = ++v27;
    v30 = *(FILE_OBJECT **)(v29 + 496);
    if ( v30 )
    {
      pcbInfoBuffer = 120;
      LogFileInformation = ClfsGetLogFileInformation(v30, &pinfoBuffer, &pcbInfoBuffer);
      v44 = LogFileInformation;
      v7 = v52;
      if ( LogFileInformation < 0 )
        goto LABEL_25;
      v27 += pinfoBuffer.TotalContainers + 1;
      v54 = v27;
    }
    else
    {
LABEL_63:
      v7 = v52;
    }
  }
  if ( *(_DWORD *)(v7 + 248) == v27 )
  {
LABEL_69:
    v31 = NtfsFlushVolume(a1, v7, 7LL);
    LogFileInformation = v31;
    v44 = v31;
    if ( v31 == -1073741774 || v31 == -1073741797 || v31 == -1073741566 )
    {
      LogFileInformation = 0;
      v44 = 0;
    }
    v32 = *(_DWORD *)(v7 + 260);
    if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
      v33 = *(_DWORD *)(v7 + 256) != *(_DWORD *)(v7 + 252) - v32;
    else
      v33 = *(_DWORD *)(v7 + 252) != v32;
    if ( !v33 )
      goto LABEL_99;
    if ( LogFileInformation >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v35 = *(_QWORD *)(a1 + 112);
        if ( v35 == a1 + 112 )
          break;
        NtfsReleaseFcbWithPaging(a1, v35 - 72, v34);
      }
      ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
      CcWaitForCurrentLazyWriterActivity();
      LOBYTE(v36) = 1;
      NtfsAcquireExclusiveVcb(a1, v7, v36);
      v42 = 1;
      v62 = (volatile signed __int32 *)(v7 + 4);
      if ( (*(_DWORD *)(v7 + 4) & 0x802) != 0 )
      {
        LogFileInformation = -1073741790;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_36;
        v24 = 660838LL;
        goto LABEL_35;
      }
      v37 = NtfsFlushVolume(a1, v7, 7LL);
      LogFileInformation = v37;
      v44 = v37;
      if ( v37 == -1073741774 || v37 == -1073741797 || v37 == -1073741566 )
      {
        LogFileInformation = 0;
        v44 = 0;
      }
      NtfsWakeAndWaitForRepairThreadToTerminate(v7);
      v33 = 0;
      v38 = *(_DWORD *)(v7 + 260);
      if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
      {
        if ( *(_DWORD *)(v7 + 256) != *(_DWORD *)(v7 + 252) - v38 )
        {
          v33 = 1;
          if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_94:
            __int2c();
        }
      }
      else if ( *(_DWORD *)(v7 + 252) != v38 )
      {
        v33 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
          goto LABEL_94;
      }
    }
    if ( v33 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_25;
      LogFileInformation = -1073741757;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_36:
        v44 = LogFileInformation;
        v7 = v52;
        goto LABEL_25;
      }
      v24 = 660912LL;
LABEL_35:
      NtfsStatusTraceAndDebugInternal(0LL, LogFileInformation, v24);
      goto LABEL_36;
    }
LABEL_99:
    if ( LogFileInformation < 0
      && LogFileInformation != -1073741797
      && LogFileInformation != -1073741774
      && LogFileInformation != -1073741566 )
    {
      goto LABEL_25;
    }
    if ( v49 )
      v51 = 1;
    goto LABEL_14;
  }
  LogFileInformation = -1073741757;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 660745LL);
  v44 = -1073741757;
  v7 = v52;
LABEL_25:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  v21 = FileObject;
  if ( !LogFileInformation )
  {
    *((_QWORD *)FileObject + 12) = 0LL;
    *((_DWORD *)v21 + 22) = 0;
    _InterlockedOr((volatile signed __int32 *)(v53 + 4), 0x4000u);
    v7 = v52;
    LogFileInformation = v44;
  }
  if ( v43 )
    NtfsReleaseFcb(a1, v56, v19);
  if ( v48 && LogFileInformation < 0 )
  {
    if ( !v42 )
      v42 = NtfsAcquireExclusiveVcb(a1, v7, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v7, 0LL);
  }
  if ( v42 )
    ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
  if ( v45 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 6368) + 24LL) + 912LL));
  if ( v46 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent(v21, 4u);
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    if ( NtfsStatusDebugFlags && v44 )
      NtfsStatusTraceAndDebugInternal(a1, v44, 661209LL);
    LOBYTE(v3) = v44 >= 0;
    LOBYTE(v20) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v44, v20, v3);
  }
  else
  {
    if ( NtfsStatusDebugFlags && v44 )
      NtfsStatusTraceAndDebugInternal(a1, v44, 661211LL);
    LOBYTE(v20) = v57 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v57, v44, v20, v44 >= 0);
  }
  return (unsigned int)v44;
}
