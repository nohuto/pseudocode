/*
 * XREFs of NtfsMdlReadA @ 0x1C00AFF10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C0007994 (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsGetScbFileSizes @ 0x1C000B150 (NtfsGetScbFileSizes.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B220 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x1C0018FF0 (NtfsGetIoAtEof.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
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
  PIRP TopLevelContext; // rax
  LONGLONG v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r12
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // rax
  char v18; // al
  __int64 v19; // r8
  char v20; // al
  LONGLONG v21; // rax
  bool v22; // cc
  LARGE_INTEGER *v23; // rbx
  char v25; // [rsp+30h] [rbp-268h] BYREF
  char v26; // [rsp+31h] [rbp-267h]
  char v27[6]; // [rsp+32h] [rbp-266h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-260h]
  char *v29; // [rsp+40h] [rbp-258h] BYREF
  ULONG v30; // [rsp+48h] [rbp-250h]
  PMDL *MdlChain; // [rsp+50h] [rbp-248h]
  __int64 v32; // [rsp+58h] [rbp-240h]
  _QWORD v33[4]; // [rsp+60h] [rbp-238h] BYREF
  char v34; // [rsp+80h] [rbp-218h] BYREF

  v30 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  v26 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v25);
  if ( !TopLevelContext || v25 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 8LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v25 && (*(_DWORD *)(*((_QWORD *)TopLevelContext + 4) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      v26 = 1;
      return v9;
    }
    v27[0] = 0;
    v25 = 0;
    v29 = &v34;
    v11 = v6 + FileOffset->QuadPart;
    v32 = FileObject[3];
    v12 = v32;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v29);
    v13 = (__int64)v29;
    NtfsSetIrpContextVcb((__int64)v29, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_21:
      NtfsCleanupIrpContext(v13, 0LL, v15);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingResourceShared(v14, v12, 1u);
    v17 = *(_QWORD *)(v12 + 512);
    if ( v17 && (*(_DWORD *)(*(_QWORD *)(v17 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_23;
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144, v16);
      v18 = 1;
      v25 = 1;
    }
    else
    {
      v18 = v25;
    }
    for ( LOBYTE(v16) = v18; ; LOBYTE(v16) = 1 )
    {
      NtfsGetScbFileSizes(v12, v33, v16);
      if ( v11 <= v33[2] )
        break;
      if ( v25 )
      {
        NtfsGetIoAtEof(v13, v12, FileOffseta->QuadPart, v6, 1, v27);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144, v19);
      v25 = 1;
    }
    if ( v25 )
      FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
    if ( FileObject[6]
      && (v20 = *(_BYTE *)(v12 + 5)) != 0
      && (v20 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v30, 1)) )
    {
      v21 = *(_QWORD *)(v12 + 32);
      v22 = v11 <= v21;
      v23 = FileOffseta;
      if ( !v22 )
      {
        if ( FileOffseta->QuadPart >= v21 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000011, 3867831LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = v26;
          v13 = (__int64)v29;
          goto LABEL_18;
        }
        LODWORD(v6) = v21 - FileOffseta->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v26 = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, v23, v6, MdlChain, IoStatus);
      v26 = 1;
      *((_DWORD *)FileObject + 20) |= 0x80000u;
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_23:
      v9 = 0;
    }
LABEL_18:
    if ( *(_WORD *)v12 != 1794 )
      v12 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
    goto LABEL_21;
  }
  return 0;
}
