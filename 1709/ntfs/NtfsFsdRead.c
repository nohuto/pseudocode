/*
 * XREFs of NtfsFsdRead @ 0x1C000EEF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPreRequestProcessingExtend @ 0x1C000B7C0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000BB70 (NtfsInitializeIrpContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsCommonRead @ 0x1C000F2C0 (NtfsCommonRead.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsPagingFileIo @ 0x1C002AD98 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C00470BC (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C00470E8 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C01556B4 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C01B0B80 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  int v4; // r12d
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // r15
  __int64 v8; // rax
  char v9; // si
  bool v10; // di
  ULONG_PTR TopLevelIrp; // rbx
  BOOLEAN IsOperationSynchronous; // al
  int v13; // esi
  __int64 v14; // r9
  __int64 v15; // rax
  ULONG_PTR v16; // rdi
  __int64 v17; // r9
  ULONG_PTR v18; // rbx
  void *v20; // rsp
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  char v24; // [rsp+0h] [rbp-1D0h] BYREF
  unsigned int v25; // [rsp+1D0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1D8h] [rbp+8h] BYREF
  int v27; // [rsp+1E0h] [rbp+10h]
  _QWORD v28[5]; // [rsp+1E8h] [rbp+18h] BYREF
  __int64 v29; // [rsp+210h] [rbp+40h]
  __int64 v30; // [rsp+218h] [rbp+48h]

  v29 = a2;
  memset(v28, 0, sizeof(v28));
  BugCheckParameter2 = 0LL;
  v4 = 0;
  v27 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL);
  v6 = 1;
  v7 = *(_QWORD *)(v5 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(v5 + 32);
    if ( !v8 )
      goto LABEL_6;
    v6 = *(unsigned __int8 *)(v8 + 88);
  }
  if ( ((v6 - 2) & 0xFFFFFFFC) != 0 || v6 == 3 )
    goto LABEL_59;
LABEL_6:
  v30 = v7;
  if ( !v7 )
  {
LABEL_59:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835311LL);
    LOBYTE(v3) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741808, v3, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835312LL);
    return 3221225488LL;
  }
  v9 = 1;
  v10 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v10 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp <= 0xFFFF )
      goto LABEL_43;
    if ( v10 )
    {
      v21 = *(_QWORD *)(TopLevelIrp + 32);
      if ( !v21 || (*(_DWORD *)(v21 + 4) & 0x200) == 0 )
        goto LABEL_12;
    }
    if ( TopLevelIrp == 2147483650 )
LABEL_43:
      v9 = 0;
  }
  HIDWORD(v28[0]) = 0;
  v28[3] = TopLevelIrp;
  v28[4] = 0LL;
  LOBYTE(v28[0]) = v9;
  BYTE3(v28[0]) = 0;
  if ( v10 )
  {
    *(_OWORD *)&v28[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v28[0]) = 1;
    BYTE2(v28[0]) = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_OWORD *)&v28[1] = 0LL;
    *(_WORD *)((char *)v28 + 1) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v28;
LABEL_12:
  if ( (*(_DWORD *)(*(_QWORD *)(v7 + 168) + 4LL) & 4) != 0 && (*(_DWORD *)(v7 + 184) & 0x10) != 0 )
  {
    KeEnterCriticalRegion();
    if ( (_QWORD *)TopLevelIrp == v28 )
      NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
    NtfsPagingFileIo(a2, v7);
    if ( (_QWORD *)TopLevelIrp == v28 )
      NtfsRestoreTopLevelIrpWithoutContext();
    KeLeaveCriticalRegion();
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1835375LL);
    return 259LL;
  }
  if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    v20 = alloca(464LL);
    BugCheckParameter2 = (ULONG_PTR)&v24;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v13 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0, (void **)&BugCheckParameter2);
  v25 = v13;
  if ( v13 < 0 )
  {
    v23 = v25;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v25, 1835338LL);
    LOBYTE(v14) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v23, v14, 0);
    return v23;
  }
  KeEnterCriticalRegion();
  v15 = *(_QWORD *)(TopLevelIrp + 32);
  v16 = BugCheckParameter2;
  if ( v15 )
  {
    v22 = *(_DWORD *)(v15 + 396);
LABEL_42:
    *(_DWORD *)(v16 + 392) |= v22;
    goto LABEL_17;
  }
  *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
  *(_QWORD *)(TopLevelIrp + 32) = v16;
  *(_DWORD *)(v16 + 8) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)TopLevelIrp);
  if ( *(_BYTE *)(TopLevelIrp + 1) )
  {
    v22 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
    goto LABEL_42;
  }
LABEL_17:
  *(_DWORD *)(v16 + 392) &= ~0x400u;
  *(_DWORD *)(v16 + 396) |= *(_DWORD *)(v16 + 392);
  *(_QWORD *)(v16 + 104) = *(_QWORD *)(TopLevelIrp + 32);
  while ( 1 )
  {
    if ( v13 == -1073741432 )
      NtfsCheckpointForLogFileFull(v16);
    if ( !v16 )
      goto LABEL_29;
    NtfsPreRequestProcessingExtend(v16, v13);
    if ( (*(_BYTE *)(v16 + 25) & 4) == 0 )
    {
      v13 = NtfsCommonRead(v16, a2);
      v25 = v13;
      goto LABEL_29;
    }
    v13 = NtfsCompleteMdl(v16, a2);
    v25 = v13;
    if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
      break;
LABEL_29:
    v27 = ++v4;
    if ( v13 != -1073741608 && v13 != -1073741432 )
      goto LABEL_31;
  }
  v13 = -1073741816;
  v18 = BugCheckParameter2;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835420LL);
  LOBYTE(v17) = v29 != 0;
  NtfsExtendedCompleteRequestInternal(v18, (_IRP *)a2, -1073741816, v17, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835421LL);
  v25 = -1073741816;
LABEL_31:
  KeLeaveCriticalRegion();
  return (unsigned int)v13;
}
