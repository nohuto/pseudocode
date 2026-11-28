/*
 * XREFs of NtfsFsdRead @ 0x1C00127D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
 *     NtfsCommonRead @ 0x1C0012B80 (NtfsCommonRead.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsPagingFileIo @ 0x1C0024428 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C00402A4 (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C00402CC (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C0149D14 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C0188468 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // r12d
  __int64 v6; // rax
  int v7; // ecx
  __int64 v8; // r14
  __int64 v9; // rax
  char v10; // si
  bool v11; // di
  ULONG_PTR TopLevelIrp; // rbx
  void *v13; // rsp
  BOOLEAN IsOperationSynchronous; // al
  int v15; // esi
  __int64 v16; // r9
  __int64 v17; // rax
  ULONG_PTR v18; // rdi
  __int64 v19; // r9
  ULONG_PTR v20; // rbx
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  char v25; // [rsp+10h] [rbp-1D0h] BYREF
  unsigned int v26; // [rsp+1E0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1E8h] [rbp+8h] BYREF
  int v28; // [rsp+1F0h] [rbp+10h]
  _QWORD v29[6]; // [rsp+1F8h] [rbp+18h] BYREF

  memset(v29, 0, 40);
  BugCheckParameter2 = 0LL;
  v5 = 0;
  v28 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v7 = 1;
  v8 = *(_QWORD *)(v6 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v6 + 32);
    if ( !v9 )
      goto LABEL_6;
    v7 = *(unsigned __int8 *)(v9 + 88);
  }
  if ( ((v7 - 2) & 0xFFFFFFFC) != 0 || v7 == 3 )
    goto LABEL_59;
LABEL_6:
  v29[5] = v8;
  if ( !v8 )
  {
LABEL_59:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835311LL);
    LOBYTE(a4) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, -1073741808, a4, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835312LL);
    return 3221225488LL;
  }
  v10 = 1;
  v11 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v11 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_43;
    if ( v11 )
    {
      v22 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v22 || (*(_DWORD *)(v22 + 4) & 0x200) == 0 )
        goto LABEL_12;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_43:
      v10 = 0;
  }
  HIDWORD(v29[0]) = 0;
  v29[3] = TopLevelIrp;
  v29[4] = 0LL;
  LOBYTE(v29[0]) = v10;
  BYTE3(v29[0]) = 0;
  if ( v11 )
  {
    *(_OWORD *)&v29[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v29[0]) = 1;
    BYTE2(v29[0]) = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_OWORD *)&v29[1] = 0LL;
    *(_WORD *)((char *)v29 + 1) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v29;
LABEL_12:
  if ( (*(_DWORD *)(*(_QWORD *)(v8 + 168) + 4LL) & 4) != 0 && (*(_DWORD *)(v8 + 184) & 0x10) != 0 )
  {
    KeEnterCriticalRegion();
    if ( (_QWORD *)TopLevelIrp == v29 )
      NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
    NtfsPagingFileIo(a2, v8);
    if ( (_QWORD *)TopLevelIrp == v29 )
      NtfsRestoreTopLevelIrpWithoutContext();
    KeLeaveCriticalRegion();
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1835375LL);
    return 259LL;
  }
  if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    v13 = alloca(464LL);
    BugCheckParameter2 = (ULONG_PTR)&v25;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v15 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0, (void **)&BugCheckParameter2);
  v26 = v15;
  if ( v15 < 0 )
  {
    v24 = v26;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v26, 1835338LL);
    LOBYTE(v16) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, v24, v16, 0);
    return v24;
  }
  KeEnterCriticalRegion();
  v17 = *(_QWORD *)(TopLevelIrp + 32);
  v18 = BugCheckParameter2;
  if ( v17 )
  {
    v23 = *(_DWORD *)(v17 + 396);
LABEL_42:
    *(_DWORD *)(v18 + 392) |= v23;
    goto LABEL_19;
  }
  *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
  *(_QWORD *)(TopLevelIrp + 32) = v18;
  *(_DWORD *)(v18 + 8) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)TopLevelIrp);
  if ( *(_BYTE *)(TopLevelIrp + 1) )
  {
    v23 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
    goto LABEL_42;
  }
LABEL_19:
  *(_DWORD *)(v18 + 392) &= ~0x400u;
  *(_DWORD *)(v18 + 396) |= *(_DWORD *)(v18 + 392);
  *(_QWORD *)(v18 + 104) = *(_QWORD *)(TopLevelIrp + 32);
  while ( 1 )
  {
    if ( v15 == -1073741432 )
      NtfsCheckpointForLogFileFull(v18);
    if ( !v18 )
      goto LABEL_31;
    NtfsPreRequestProcessingExtend(v18, v15);
    if ( (*(_BYTE *)(v18 + 25) & 4) == 0 )
    {
      v15 = NtfsCommonRead(v18, a2);
      v26 = v15;
      goto LABEL_31;
    }
    v15 = NtfsCompleteMdl(v18, a2);
    v26 = v15;
    if ( (*(_DWORD *)(v8 + 496) & 0x1000000) != 0 )
      break;
LABEL_31:
    v28 = ++v5;
    if ( v15 != -1073741608 && v15 != -1073741432 )
      goto LABEL_33;
  }
  v15 = -1073741816;
  v20 = BugCheckParameter2;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835420LL);
  LOBYTE(v19) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v20, a2, -1073741816, v19, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835421LL);
  v26 = -1073741816;
LABEL_33:
  KeLeaveCriticalRegion();
  return (unsigned int)v15;
}
