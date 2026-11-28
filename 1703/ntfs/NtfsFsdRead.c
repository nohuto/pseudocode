/*
 * XREFs of NtfsFsdRead @ 0x1C000B750
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsCommonRead @ 0x1C000BB10 (NtfsCommonRead.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsPagingFileIo @ 0x1C00263D0 (NtfsPagingFileIo.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsRestoreTopLevelIrpWithoutContext @ 0x1C0042A2C (NtfsRestoreTopLevelIrpWithoutContext.c)
 *     NtfsSetTopLevelWithoutIrpContext @ 0x1C0042A58 (NtfsSetTopLevelWithoutIrpContext.c)
 *     NtfsCheckpointForLogFileFull @ 0x1C009FFE8 (NtfsCheckpointForLogFileFull.c)
 *     NtfsCompleteMdl @ 0x1C019DA68 (NtfsCompleteMdl.c)
 */

__int64 __fastcall NtfsFsdRead(__int64 a1, __int64 a2)
{
  __int64 v3; // r9
  int v4; // r12d
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // r14
  __int64 v8; // rax
  char v9; // si
  bool v10; // di
  ULONG_PTR TopLevelIrp; // rbx
  void *v12; // rsp
  BOOLEAN IsOperationSynchronous; // al
  int v14; // esi
  __int64 v15; // r9
  __int64 v16; // rax
  ULONG_PTR v17; // rdi
  __int64 v18; // r9
  ULONG_PTR v19; // rbx
  __int64 v21; // rax
  int v22; // eax
  unsigned int v23; // ebx
  char v24; // [rsp+10h] [rbp-1D0h] BYREF
  unsigned int v25; // [rsp+1E0h] [rbp+0h]
  ULONG_PTR BugCheckParameter2; // [rsp+1E8h] [rbp+8h] BYREF
  int v27; // [rsp+1F0h] [rbp+10h]
  _QWORD v28[6]; // [rsp+1F8h] [rbp+18h] BYREF

  memset(v28, 0, 0x28uLL);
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
  v28[5] = v7;
  if ( !v7 )
  {
LABEL_59:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1835311LL);
    LOBYTE(v3) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741808, v3, 0);
    if ( NtfsStatusDebugFlags )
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 1835375LL);
    return 259LL;
  }
  if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    v12 = alloca(464LL);
    BugCheckParameter2 = (ULONG_PTR)&v24;
  }
  IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
  v14 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0, (void **)&BugCheckParameter2);
  v25 = v14;
  if ( v14 < 0 )
  {
    v23 = v25;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v25, 1835338LL);
    LOBYTE(v15) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v23, v15, 0);
    return v23;
  }
  KeEnterCriticalRegion();
  v16 = *(_QWORD *)(TopLevelIrp + 32);
  v17 = BugCheckParameter2;
  if ( v16 )
  {
    v22 = *(_DWORD *)(v16 + 396);
LABEL_42:
    *(_DWORD *)(v17 + 392) |= v22;
    goto LABEL_19;
  }
  *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
  *(_QWORD *)(TopLevelIrp + 32) = v17;
  *(_DWORD *)(v17 + 8) |= 0x100000u;
  IoSetTopLevelIrp((PIRP)TopLevelIrp);
  if ( *(_BYTE *)(TopLevelIrp + 1) )
  {
    v22 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
    goto LABEL_42;
  }
LABEL_19:
  *(_DWORD *)(v17 + 392) &= ~0x400u;
  *(_DWORD *)(v17 + 396) |= *(_DWORD *)(v17 + 392);
  *(_QWORD *)(v17 + 104) = *(_QWORD *)(TopLevelIrp + 32);
  while ( 1 )
  {
    if ( v14 == -1073741432 )
      NtfsCheckpointForLogFileFull(v17);
    if ( !v17 )
      goto LABEL_31;
    NtfsPreRequestProcessingExtend(v17, v14);
    if ( (*(_BYTE *)(v17 + 25) & 4) == 0 )
    {
      v14 = NtfsCommonRead(v17, a2);
      v25 = v14;
      goto LABEL_31;
    }
    v14 = NtfsCompleteMdl(v17, a2);
    v25 = v14;
    if ( (*(_DWORD *)(v7 + 496) & 0x1000000) != 0 )
      break;
LABEL_31:
    v27 = ++v4;
    if ( v14 != -1073741608 && v14 != -1073741432 )
      goto LABEL_33;
  }
  v14 = -1073741816;
  v19 = BugCheckParameter2;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(BugCheckParameter2, 3221225480LL, 1835420LL);
  LOBYTE(v18) = a2 != 0;
  NtfsExtendedCompleteRequestInternal(v19, (_IRP *)a2, -1073741816, v18, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225480LL, 1835421LL);
  v25 = -1073741816;
LABEL_33:
  KeLeaveCriticalRegion();
  return (unsigned int)v14;
}
