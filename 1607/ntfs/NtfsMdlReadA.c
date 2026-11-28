/*
 * XREFs of NtfsMdlReadA @ 0x1C00AB290
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C000581C (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsGetIoAtEof @ 0x1C000C8C8 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000CBA0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000D280 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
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
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // rax
  char v16; // al
  LONGLONG v17; // rax
  bool v18; // cc
  LARGE_INTEGER *v19; // rbx
  bool v21; // [rsp+31h] [rbp-247h] BYREF
  char v22[6]; // [rsp+32h] [rbp-246h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-240h]
  char *v24; // [rsp+40h] [rbp-238h] BYREF
  ULONG v25; // [rsp+48h] [rbp-230h]
  PMDL *MdlChain; // [rsp+50h] [rbp-228h]
  __int64 v27; // [rsp+58h] [rbp-220h]
  char v28; // [rsp+60h] [rbp-218h] BYREF

  v25 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx(&v21);
  if ( !TopLevelContext || v21 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v21 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      return v9;
    }
    v22[0] = 0;
    v24 = &v28;
    v11 = v6 + FileOffset->QuadPart;
    v27 = FileObject[3];
    v12 = v27;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v24);
    v13 = (__int64)v24;
    NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_17:
      NtfsCleanupIrpContext(v13, 0LL);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingResourceShared(v14, v12, 1u);
    v15 = *(_QWORD *)(v12 + 512);
    if ( v15 && (*(_DWORD *)(*(_QWORD *)(v15 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_19;
    FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
    if ( v11 > *(_QWORD *)(v12 + 40) )
      NtfsGetIoAtEof(v13, v12, FileOffseta->QuadPart, v6, 1, v22);
    FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
    if ( FileObject[6]
      && (v16 = *(_BYTE *)(v12 + 5)) != 0
      && (v16 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v25, 1)) )
    {
      v17 = *(_QWORD *)(v12 + 32);
      v18 = v11 <= v17;
      v19 = FileOffseta;
      if ( !v18 )
      {
        if ( FileOffseta->QuadPart >= v17 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 3867837LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = 1;
          v13 = (__int64)v24;
          goto LABEL_14;
        }
        LODWORD(v6) = v17 - FileOffseta->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, v19, v6, MdlChain, IoStatus);
      *((_DWORD *)FileObject + 20) |= 0x80000u;
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_19:
      v9 = 0;
    }
LABEL_14:
    if ( *(_WORD *)v12 != 1794 )
      v12 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
    goto LABEL_17;
  }
  return 0;
}
