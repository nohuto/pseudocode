/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C0105740
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsGetTopLevelContextEx @ 0x1C0005BD4 (NtfsGetTopLevelContextEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000E750 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C003DC4C (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  char v9; // r14
  ULONG_PTR TopLevelContext; // rax
  __int64 v11; // rdi
  __int64 v13; // rax
  LARGE_INTEGER v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // edx
  __int64 *v19; // r14
  __int64 v20; // rcx
  char v21; // [rsp+30h] [rbp-288h]
  char v22; // [rsp+31h] [rbp-287h] BYREF
  bool v23; // [rsp+32h] [rbp-286h] BYREF
  char v24; // [rsp+33h] [rbp-285h]
  char *v25; // [rsp+38h] [rbp-280h] BYREF
  LARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-278h] BYREF
  ULONG v27; // [rsp+48h] [rbp-270h]
  __int64 v28; // [rsp+50h] [rbp-268h]
  PLARGE_INTEGER v29; // [rsp+58h] [rbp-260h]
  ULONG v30; // [rsp+60h] [rbp-258h]
  PMDL *MdlChain; // [rsp+68h] [rbp-250h]
  _QWORD *v32; // [rsp+70h] [rbp-248h]
  PIO_STATUS_BLOCK v33; // [rsp+78h] [rbp-240h]
  __int64 v34; // [rsp+80h] [rbp-238h]
  char v35; // [rsp+A0h] [rbp-218h] BYREF

  v27 = a4;
  v6 = Length;
  v29 = FileOffset;
  v32 = FileObject;
  v30 = Length;
  MdlChain = a5;
  v33 = IoStatus;
  v9 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v23);
  if ( !TopLevelContext || v23 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    v11 = FileObject[3];
    v34 = v11;
    if ( TopLevelContext && v23 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      return 1;
    }
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
      return 0;
    if ( (FileObject[10] & 0x10) != 0 )
      return 0;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
      return 0;
    if ( !*(_QWORD *)(v11 + 16) )
      return 0;
    v13 = *(_QWORD *)(v11 + 512);
    if ( v13 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
        return 0;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v11 + 168) + 4LL) & 0x30000000) == 0x20000000
      || FileObject[5] != *(_QWORD *)(v11 + 272) + 16LL )
    {
      return 0;
    }
    v22 = 0;
    IoStatus->Status = 0;
    if ( !(_DWORD)v6 )
      return v9;
    v25 = &v35;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v25);
    NtfsSetIrpContextVcb((__int64)v25, *(_QWORD *)(*(_QWORD *)(v11 + 168) + 88LL));
    v14 = *FileOffset;
    v15 = FileOffset->QuadPart + v6;
    v28 = v15;
    FileOffseta = v14;
    v24 = NtfsCheckCompressAndAcquirePagingResource(v16, v11, 1u);
    v17 = *(_QWORD *)(v11 + 168);
    v18 = *(_DWORD *)(v17 + 4);
    if ( (v18 & 0x20000000) != 0 || (v18 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v17) )
      goto LABEL_45;
    FsRtlAcquireHeaderMutex(v11 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
    v19 = (__int64 *)v29;
    if ( v29->QuadPart < 0 || v15 > *(_QWORD *)(v11 + 40) )
    {
      NtfsGetIoAtEof((__int64)v25, v11, v29->QuadPart, v6, 1, &v22);
      if ( v22 )
      {
        if ( *v19 < 0 )
          FileOffseta = *(LARGE_INTEGER *)(v11 + 32);
        v15 = FileOffseta.QuadPart + v6;
        v28 = FileOffseta.QuadPart + v6;
        v29 = *(PLARGE_INTEGER *)(v11 + 32);
        if ( FileOffseta.QuadPart + v6 > (__int64)v29 )
        {
          if ( v15 > *(_QWORD *)(v11 + 24) )
            v15 = 0x7FFFFFFFFFFFFFFFLL;
          v28 = v15;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
    FsRtlReleaseHeaderMutex(v11 + 104);
    if ( FileObject[6]
      && (LOBYTE(v17) = *(_BYTE *)(v11 + 5), (_BYTE)v17)
      && v15 <= *(_QWORD *)(v11 + 24)
      && FileOffseta.QuadPart <= *(_QWORD *)(v11 + 40)
      && ((_BYTE)v17 != 2
       || NtfsFastIoCheckIfPossibleInternal((__int64)v25, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v27, 0)) )
    {
      IoSetTopLevelIrp((PIRP)4);
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, MdlChain, IoStatus);
      v9 = 1;
      v21 = 1;
      IoSetTopLevelIrp(0LL);
      *((_DWORD *)FileObject + 20) |= 0x1000u;
      IoStatus->Information = (unsigned int)v6;
      if ( v22 )
      {
        FsRtlAcquireHeaderMutex(v11 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        *((_DWORD *)FileObject + 20) |= 0x2000u;
        if ( (*(_DWORD *)(v11 + 184) & 0x200) != 0 && (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3868073);
        *(_QWORD *)(v11 + 40) = v15;
        if ( v15 > *(_QWORD *)(v11 + 32) )
          *(_QWORD *)(v11 + 32) = v15;
        *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v11 + 32);
        v20 = v11 + 104;
        goto LABEL_47;
      }
    }
    else
    {
LABEL_45:
      v9 = 0;
      v21 = 0;
      if ( v22 )
      {
        FsRtlAcquireHeaderMutex(v11 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        *(_QWORD *)(v11 + 32) = v29;
        v20 = v11 + 104;
LABEL_47:
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 144));
        FsRtlReleaseHeaderMutex(v20);
        v9 = v21;
      }
    }
    if ( v24 )
      NtfsReleasePagingResourcePriv(v17, v11);
    NtfsCleanupIrpContext((__int64)v25, 0LL);
    KeLeaveCriticalRegion();
    return v9;
  }
  return 0;
}
