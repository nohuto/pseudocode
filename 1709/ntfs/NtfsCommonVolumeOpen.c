/*
 * XREFs of NtfsCommonVolumeOpen @ 0x1C00AF684
 * Callers:
 *     NtfsFspDispatch @ 0x1C0022D10 (NtfsFspDispatch.c)
 *     NtfsFsdCreate @ 0x1C00D2920 (NtfsFsdCreate.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsCleanupTransaction @ 0x1C00064A8 (NtfsCleanupTransaction.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0009DB0 (NtfsReleaseFcbWithPaging.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsPrivilegeCheck @ 0x1C002D054 (NtfsPrivilegeCheck.c)
 *     NtfsWakeAndWaitForRepairThreadToTerminate @ 0x1C002D9B8 (NtfsWakeAndWaitForRepairThreadToTerminate.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateDeleteNotificationVolumeSetting @ 0x1C00A7700 (NtfsUpdateDeleteNotificationVolumeSetting.c)
 *     NtfsPingVolume @ 0x1C00B0D88 (NtfsPingVolume.c)
 *     TxfGetTransactionFromFileObject @ 0x1C00B0DD8 (TxfGetTransactionFromFileObject.c)
 *     NtfsCanAdministerVolume @ 0x1C00B0E14 (NtfsCanAdministerVolume.c)
 *     NtfsFlushVolume @ 0x1C00B4324 (NtfsFlushVolume.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsAccessCheck @ 0x1C00CAA30 (NtfsAccessCheck.c)
 *     NtfsOpenAttribute @ 0x1C00CC070 (NtfsOpenAttribute.c)
 *     NtfsEffectiveMode @ 0x1C00F0560 (NtfsEffectiveMode.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     TxfParkRequest @ 0x1C012571C (TxfParkRequest.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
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
  __int64 v10; // rcx
  void *v11; // rdi
  PVOID PoolWithTag; // rax
  PFILE_OBJECT v13; // rcx
  int v14; // r8d
  NTSTATUS LogFileInformation; // edi
  __int64 v16; // rcx
  _IRP *v17; // rdi
  __int64 v18; // r9
  PFILE_OBJECT v19; // r13
  KPROCESSOR_MODE v20; // al
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // rcx
  int v25; // r12d
  __int64 v26; // rax
  __int64 v27; // rax
  FILE_OBJECT *v28; // rcx
  unsigned __int32 v29; // eax
  int v30; // eax
  bool v31; // dl
  __int64 v32; // rdx
  __int64 v33; // r8
  unsigned __int32 v34; // eax
  int v35; // eax
  NTSTATUS ObjectSecurity; // eax
  __int64 v37; // rcx
  char v39; // [rsp+80h] [rbp-128h]
  char v40; // [rsp+82h] [rbp-126h]
  unsigned int v41; // [rsp+84h] [rbp-124h]
  char v42; // [rsp+88h] [rbp-120h]
  char v43; // [rsp+89h] [rbp-11Fh]
  bool v44; // [rsp+8Ah] [rbp-11Eh]
  char v45; // [rsp+8Bh] [rbp-11Dh]
  char v46; // [rsp+8Ch] [rbp-11Ch]
  BOOLEAN MemoryAllocated; // [rsp+8Dh] [rbp-11Bh] BYREF
  char v48; // [rsp+8Eh] [rbp-11Ah]
  __int64 v49; // [rsp+90h] [rbp-118h]
  __int64 v50; // [rsp+98h] [rbp-110h] BYREF
  int v51; // [rsp+A0h] [rbp-108h]
  PFILE_OBJECT FileObject; // [rsp+A8h] [rbp-100h]
  __int64 v53; // [rsp+B0h] [rbp-F8h]
  _IRP *v54; // [rsp+B8h] [rbp-F0h]
  __int64 v55; // [rsp+C0h] [rbp-E8h]
  ULONG pcbInfoBuffer; // [rsp+C8h] [rbp-E0h] BYREF
  int v57; // [rsp+CCh] [rbp-DCh] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+D0h] [rbp-D8h] BYREF
  volatile signed __int32 *v59; // [rsp+D8h] [rbp-D0h]
  _FILE_OBJECT *v60; // [rsp+E0h] [rbp-C8h]
  __int64 v61; // [rsp+E8h] [rbp-C0h]
  CLFS_INFORMATION pinfoBuffer; // [rsp+F0h] [rbp-B8h] BYREF

  v54 = a2;
  v55 = a1;
  v3 = 0;
  v49 = 0LL;
  v53 = 0LL;
  v50 = 0LL;
  v39 = 0;
  v40 = 0;
  v42 = 0;
  v48 = 0;
  v43 = 0;
  v44 = 0;
  v46 = 0;
  v45 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = *(_FILE_OBJECT **)(v4 + 48);
  FileObject = v5;
  v60 = v5;
  if ( ((*(unsigned __int8 *)(v4 + 19) - 1) & 0xFFFFFFFD) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 660589LL);
    goto LABEL_36;
  }
  if ( (*(_DWORD *)(v4 + 16) & 1) != 0 )
  {
    LogFileInformation = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_36;
    v21 = 660599LL;
    goto LABEL_33;
  }
  if ( TxfGetTransactionFromFileObject(v5, 0LL) )
  {
    LogFileInformation = -1072103334;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_36;
    v21 = 660616LL;
    goto LABEL_33;
  }
  v7 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(v7 + 6492) & 2) != 0
    && (v8 = *(_QWORD *)(v7 + 6304)) != 0
    && (*(_DWORD *)(v8 + 136) & 0x4000) != 0
    && (*(_DWORD *)(a1 + 396) & 0x100000) == 0 )
  {
    TxfParkRequest(a1, *(_QWORD *)(v8 + 24) + 1280LL, 0LL);
  }
  else
  {
    v49 = *(_QWORD *)(a1 + 64);
    if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
    {
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, v7, v6);
      goto LABEL_9;
    }
  }
  KeWaitForSingleObject((PVOID)(v7 + 6688), Executive, 0, 0, 0LL);
  FsRtlNotifyVolumeEvent(v5, 3u);
  v43 = 1;
  if ( (*(_DWORD *)(v7 + 6492) & 2) != 0 )
  {
    v24 = *(_QWORD *)(v7 + 6304);
    if ( v24 )
    {
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v24 + 24) + 912LL), 1u);
      v42 = 1;
    }
  }
  LOBYTE(v23) = 1;
  NtfsAcquireExclusiveVcb(a1, v7, v23);
  *(_BYTE *)(v7 + 5561) = 1;
  v45 = 1;
LABEL_9:
  v39 = 1;
  v9 = (_DWORD *)(v7 + 4);
  v59 = (volatile signed __int32 *)(v7 + 4);
  if ( (*(_DWORD *)(v7 + 4) & 0x802) != 0 )
  {
    LogFileInformation = -1073741790;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_36;
    v21 = 660697LL;
LABEL_33:
    NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v21);
    goto LABEL_36;
  }
  if ( !(unsigned __int8)NtfsPingVolume(a1, v7, 0LL) || (*v9 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 4) |= 0x200000u;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 660728LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 660728LL);
  }
  v53 = *(_QWORD *)(*(_QWORD *)(v7 + 184) + 168LL);
  NtfsAcquireExclusiveFcb(a1, v53, 0LL, 0);
  v61 = *((_QWORD *)v54 + 23);
  NtfsAccessCheck(a1, 0, v53, 0, (__int64)v54, *(_DWORD *)(*(_QWORD *)(v61 + 8) + 16LL), 0);
  NtfsReleaseFcb(a1, v53);
  v40 = 0;
  v10 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
  if ( (*(_BYTE *)(v4 + 26) & 6) != 0 )
  {
    v44 = (*(_BYTE *)(v10 + 20) & 7) != 0 && (*v9 & 0x2000000) == 0;
LABEL_14:
    v11 = (void *)*((_QWORD *)FileObject + 12);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x4346744Eu);
    v13 = FileObject;
    *((_QWORD *)FileObject + 12) = PoolWithTag;
    if ( v11 )
    {
      ExFreePoolWithTag(v11, 0);
      v13 = FileObject;
    }
    *(_OWORD *)*((_QWORD *)v13 + 12) = *(_OWORD *)L"\\$Volume";
    *((_DWORD *)v13 + 22) = 1048592;
    *((_DWORD *)v13 + 20) &= ~0x40u;
    *((_DWORD *)v13 + 20) |= 8u;
    NtfsAcquireExclusiveFcb(a1, v53, 0LL, 0);
    v40 = 1;
    LogFileInformation = NtfsOpenAttribute(
                           a1,
                           v4,
                           v14,
                           0,
                           v53,
                           2,
                           (__int64)&NtfsEmptyString,
                           128,
                           *(_DWORD *)(v53 + 20) == 0 ? 2 : 0,
                           4,
                           0,
                           2,
                           0LL,
                           v7 + 184,
                           0LL,
                           (__int64)&v50);
    v41 = LogFileInformation;
    if ( LogFileInformation >= 0 )
    {
      v16 = *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL);
      if ( (*(_BYTE *)(v16 + 20) & 3) == 3
        || (v17 = v54, (unsigned __int8)NtfsCanAdministerVolume(v16, v54, v53, 0LL, 0LL))
        || (v20 = NtfsEffectiveMode(v17),
            NtfsPrivilegeCheck(
              28,
              (struct _SECURITY_SUBJECT_CONTEXT *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 32LL),
              v20)) )
      {
        *(_WORD *)(v50 + 104) |= 0x200u;
      }
      else
      {
        MemoryAllocated = 0;
        SecurityDescriptor = 0LL;
        v57 = 3;
        ObjectSecurity = ObGetObjectSecurity(
                           *(PVOID *)(*(_QWORD *)(v7 + 240) + 16LL),
                           &SecurityDescriptor,
                           &MemoryAllocated);
        if ( !ObjectSecurity && SecurityDescriptor )
        {
          if ( (unsigned __int8)NtfsCanAdministerVolume(v37, v17, v53, SecurityDescriptor, &v57) )
            *(_WORD *)(v50 + 104) |= 0x200u;
          ObReleaseObjectSecurity(SecurityDescriptor, MemoryAllocated);
        }
      }
      if ( v44 )
        _InterlockedOr((volatile signed __int32 *)(v50 + 4), 0x200u);
      _InterlockedOr((volatile signed __int32 *)(v50 + 8), 0x800u);
      if ( v48 )
      {
        _InterlockedOr(v59, 2u);
        v7 = v49;
        *(_QWORD *)(v49 + 1536) = FileObject;
        v43 = 0;
      }
      else
      {
        v7 = v49;
      }
      *((_QWORD *)v54 + 7) = 1LL;
      LogFileInformation = v41;
    }
    goto LABEL_25;
  }
  if ( (*(_DWORD *)(v10 + 20) & 6) != 0 )
  {
    v46 = 1;
    if ( FsRtlAreVolumeStartupApplicationsComplete() )
      *(_WORD *)(v4 + 26) &= ~1u;
  }
  if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
    goto LABEL_69;
  v25 = 0;
  v51 = 0;
  v26 = *(_QWORD *)(v7 + 5696);
  if ( v26 )
  {
    v25 = *(_DWORD *)(v26 + 192);
    v51 = v25;
  }
  if ( v42 )
  {
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6304) + 132LL), 4, 4) != 2
      && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(v7 + 6304) + 132LL), 4, 4) != 1 )
    {
      goto LABEL_63;
    }
    v27 = *(_QWORD *)(v7 + 6304);
    if ( *(_QWORD *)(v27 + 72) )
      v51 = ++v25;
    v28 = *(FILE_OBJECT **)(v27 + 496);
    if ( v28 )
    {
      pcbInfoBuffer = 120;
      LogFileInformation = ClfsGetLogFileInformation(v28, &pinfoBuffer, &pcbInfoBuffer);
      v41 = LogFileInformation;
      v7 = v49;
      if ( LogFileInformation < 0 )
        goto LABEL_25;
      v25 += pinfoBuffer.TotalContainers + 1;
      v51 = v25;
    }
    else
    {
LABEL_63:
      v7 = v49;
    }
  }
  if ( *(_DWORD *)(v7 + 248) == v25 )
  {
LABEL_69:
    v29 = NtfsFlushVolume(a1, v7, 7LL);
    LogFileInformation = v29;
    v41 = v29;
    if ( v29 == -1073741774 || v29 == -1073741797 || v29 == -1073741566 )
    {
      LogFileInformation = 0;
      v41 = 0;
    }
    v30 = *(_DWORD *)(v7 + 260);
    if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
      v31 = *(_DWORD *)(v7 + 256) != *(_DWORD *)(v7 + 252) - v30;
    else
      v31 = *(_DWORD *)(v7 + 252) != v30;
    if ( !v31 )
      goto LABEL_99;
    if ( LogFileInformation >= 0 )
    {
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(a1 + 4) &= ~0x2000u;
      while ( 1 )
      {
        v32 = *(_QWORD *)(a1 + 112);
        if ( v32 == a1 + 112 )
          break;
        NtfsReleaseFcbWithPaging(a1, v32 - 72);
      }
      ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
      CcWaitForCurrentLazyWriterActivity();
      LOBYTE(v33) = 1;
      NtfsAcquireExclusiveVcb(a1, v7, v33);
      v39 = 1;
      v59 = (volatile signed __int32 *)(v7 + 4);
      if ( (*(_DWORD *)(v7 + 4) & 0x802) != 0 )
      {
        LogFileInformation = -1073741790;
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_36;
        v22 = 660942LL;
        goto LABEL_35;
      }
      v34 = NtfsFlushVolume(a1, v7, 7LL);
      LogFileInformation = v34;
      v41 = v34;
      if ( v34 == -1073741774 || v34 == -1073741797 || v34 == -1073741566 )
      {
        LogFileInformation = 0;
        v41 = 0;
      }
      NtfsWakeAndWaitForRepairThreadToTerminate(v7);
      v31 = 0;
      v35 = *(_DWORD *)(v7 + 260);
      if ( (*(_BYTE *)(v4 + 26) & 1) != 0 )
      {
        if ( *(_DWORD *)(v7 + 256) != *(_DWORD *)(v7 + 252) - v35 )
        {
          v31 = 1;
          if ( NtfsTrackVolumeOpenSharingViolation )
LABEL_94:
            __int2c();
        }
      }
      else if ( *(_DWORD *)(v7 + 252) != v35 )
      {
        v31 = 1;
        if ( NtfsTrackVolumeOpenSharingViolation )
          goto LABEL_94;
      }
    }
    if ( v31 )
    {
      if ( LogFileInformation < 0 )
        goto LABEL_25;
      LogFileInformation = -1073741757;
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_36:
        v41 = LogFileInformation;
        v7 = v49;
        goto LABEL_25;
      }
      v22 = 661016LL;
LABEL_35:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)LogFileInformation, v22);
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
    if ( v46 )
      v48 = 1;
    goto LABEL_14;
  }
  LogFileInformation = -1073741757;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225539LL, 660849LL);
  v41 = -1073741757;
  v7 = v49;
LABEL_25:
  NtfsCleanupTransaction(a1, LogFileInformation, 0);
  v19 = FileObject;
  if ( !LogFileInformation )
  {
    *((_QWORD *)FileObject + 12) = 0LL;
    *((_DWORD *)v19 + 22) = 0;
    _InterlockedOr((volatile signed __int32 *)(v50 + 4), 0x4000u);
    v7 = v49;
    LogFileInformation = v41;
  }
  if ( v40 )
    NtfsReleaseFcb(a1, v53);
  if ( v45 && LogFileInformation < 0 )
  {
    if ( !v39 )
      v39 = NtfsAcquireExclusiveVcb(a1, v7, 0LL);
    NtfsUpdateDeleteNotificationVolumeSetting(a1, v7);
  }
  if ( v39 )
    ExReleaseResourceLite((PERESOURCE)(v7 + 2232));
  if ( v42 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v7 + 6304) + 24LL) + 912LL));
  if ( v43 )
  {
    NtfsPurgeFileRecordCache(a1);
    FsRtlNotifyVolumeEvent(v19, 4u);
  }
  if ( (*(_DWORD *)(a1 + 8) & 2) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v41 )
      NtfsStatusTraceAndDebugInternal(a1, v41, 661313LL);
    LOBYTE(v3) = (v41 & 0x80000000) == 0;
    LOBYTE(v18) = 1;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, v41, v18, v3);
  }
  else
  {
    if ( (_BYTE)NtfsStatusDebugFlags && v41 )
      NtfsStatusTraceAndDebugInternal(a1, v41, 661315LL);
    LOBYTE(v18) = v54 != 0LL;
    NtfsExtendedCompleteRequestInternal(a1, v54, v41, v18, (v41 & 0x80000000) == 0);
  }
  return v41;
}
