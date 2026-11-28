/*
 * XREFs of NtfsMdlReadA @ 0x1C00A6400
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C0001D48 (NtfsGetIoAtEof.c)
 *     NtfsGetTopLevelContextEx @ 0x1C0005BD4 (NtfsGetTopLevelContextEx.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005C60 (NtfsAcquirePagingResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000E750 (NtfsFastIoCheckIfPossibleInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // al
  LONGLONG v17; // rax
  bool v19; // [rsp+31h] [rbp-247h] BYREF
  char v20[6]; // [rsp+32h] [rbp-246h] BYREF
  char *v21; // [rsp+38h] [rbp-240h] BYREF
  ULONG v22; // [rsp+40h] [rbp-238h]
  __int64 v23; // [rsp+48h] [rbp-230h]
  PMDL *MdlChain; // [rsp+50h] [rbp-228h]
  char v25; // [rsp+60h] [rbp-218h] BYREF

  v22 = a4;
  v6 = Length;
  MdlChain = a5;
  v9 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx(&v19);
  if ( !TopLevelContext || v19 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v19 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      return v9;
    }
    v20[0] = 0;
    v21 = &v25;
    v11 = FileOffset->QuadPart + v6;
    v23 = FileObject[3];
    v12 = v23;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v21);
    NtfsSetIrpContextVcb((__int64)v21, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
      goto LABEL_15;
    }
    NtfsAcquirePagingResourceShared(v13, v12, 1u);
    v15 = *(_QWORD *)(v12 + 512);
    if ( v15 )
    {
      v14 = *(unsigned int *)(*(_QWORD *)(v15 + 64) + 4LL);
      if ( (v14 & 1) != 0 )
        goto LABEL_17;
    }
    if ( FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_17;
    FsRtlAcquireHeaderMutex(v12 + 104);
    _InterlockedAdd((volatile signed __int32 *)(v12 + 144), 1u);
    if ( v11 > *(_QWORD *)(v12 + 40) )
      NtfsGetIoAtEof((__int64)v21, v12, FileOffset->QuadPart, v6, 1, v20);
    _InterlockedAdd((volatile signed __int32 *)(v12 + 144), 1u);
    FsRtlReleaseHeaderMutex(v12 + 104);
    if ( FileObject[6]
      && (v16 = *(_BYTE *)(v12 + 5)) != 0
      && (v16 != 2 || NtfsFastIoCheckIfPossibleInternal(
                        (__int64)v21,
                        (_FILE_OBJECT *)FileObject,
                        FileOffset,
                        v6,
                        v22,
                        1)) )
    {
      v17 = *(_QWORD *)(v12 + 32);
      if ( v11 > v17 )
      {
        if ( FileOffset->QuadPart >= v17 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 3867667);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = 1;
          goto LABEL_14;
        }
        LODWORD(v6) = *(_DWORD *)(v12 + 32) - FileOffset->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      *((_DWORD *)FileObject + 20) |= 0x80000u;
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_17:
      v9 = 0;
    }
LABEL_14:
    NtfsReleasePagingResourcePriv(v14, v12);
LABEL_15:
    NtfsCleanupIrpContext((__int64)v21, 0LL);
    KeLeaveCriticalRegion();
    return v9;
  }
  return 0;
}
