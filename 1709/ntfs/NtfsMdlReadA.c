/*
 * XREFs of NtfsMdlReadA @ 0x1C00B25F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetTopLevelContextEx @ 0x1C0007CF0 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C0007D9C (NtfsSetIrpContextVcb.c)
 *     NtfsGetIoAtEof @ 0x1C000B0E0 (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000B210 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetScbFileSizes @ 0x1C000B6B0 (NtfsGetScbFileSizes.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C000E1DC (NtfsAcquirePagingResourceShared.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  char v9; // di
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r15
  __int64 v14; // rax
  char v15; // al
  char i; // r8
  char v17; // al
  LONGLONG v18; // rax
  bool v19; // cc
  LARGE_INTEGER *v20; // rbx
  char v22; // [rsp+30h] [rbp-268h] BYREF
  char v23; // [rsp+31h] [rbp-267h]
  char v24[6]; // [rsp+32h] [rbp-266h] BYREF
  PLARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-260h]
  char *v26; // [rsp+40h] [rbp-258h] BYREF
  ULONG v27; // [rsp+48h] [rbp-250h]
  PMDL *MdlChain; // [rsp+50h] [rbp-248h]
  __int64 v29; // [rsp+58h] [rbp-240h]
  _QWORD v30[4]; // [rsp+60h] [rbp-238h] BYREF
  char v31; // [rsp+80h] [rbp-218h] BYREF

  v27 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  MdlChain = a5;
  v9 = 1;
  v23 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx((bool *)&v22);
  if ( !TopLevelContext || v22 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v22 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      v23 = 1;
      return v9;
    }
    v24[0] = 0;
    v22 = 0;
    v26 = &v31;
    v11 = v6 + FileOffset->QuadPart;
    v29 = FileObject[3];
    v12 = v29;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v26);
    v13 = (__int64)v26;
    NtfsSetIrpContextVcb((__int64)v26, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_21:
      NtfsCleanupIrpContext(v13, 0LL);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingResourceShared(v13, v12, 1u);
    v14 = *(_QWORD *)(v12 + 512);
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_23;
    if ( v11 > *(_QWORD *)(v12 + 40) )
    {
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v15 = 1;
      v22 = 1;
    }
    else
    {
      v15 = v22;
    }
    for ( i = v15; ; i = 1 )
    {
      NtfsGetScbFileSizes(v12, v30, i);
      if ( v11 <= v30[2] )
        break;
      if ( v22 )
      {
        NtfsGetIoAtEof(v13, v12, FileOffseta->QuadPart, v6, 1, v24);
        break;
      }
      FsRtlAcquireHeaderMutex(v12 + 104, v12 + 144);
      v22 = 1;
    }
    if ( v22 )
      FsRtlReleaseHeaderMutex(v12 + 104, v12 + 144);
    if ( FileObject[6]
      && (v17 = *(_BYTE *)(v12 + 5)) != 0
      && (v17 != 2 || NtfsFastIoCheckIfPossibleInternal(v13, (_FILE_OBJECT *)FileObject, FileOffseta, v6, v27, 1)) )
    {
      v18 = *(_QWORD *)(v12 + 32);
      v19 = v11 <= v18;
      v20 = FileOffseta;
      if ( !v19 )
      {
        if ( FileOffseta->QuadPart >= v18 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225489LL, 3867837LL);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = v23;
          v13 = (__int64)v26;
          goto LABEL_18;
        }
        LODWORD(v6) = v18 - FileOffseta->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      v23 = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, v20, v6, MdlChain, IoStatus);
      v23 = 1;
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
