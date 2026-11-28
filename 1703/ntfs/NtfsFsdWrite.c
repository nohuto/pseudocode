/*
 * XREFs of NtfsFsdWrite @ 0x1C0014370
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1C000554C (NtfsFreeIoContext.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A790 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000AB00 (NtfsInitializeIrpContext.c)
 *     NtfsCommonWrite @ 0x1C0014810 (NtfsCommonWrite.c)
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

__int64 __fastcall NtfsFsdWrite(__int64 a1, __int64 a2)
{
  int v3; // edi
  _BYTE *v4; // rsi
  bool v5; // r13
  bool v6; // r12
  ULONG_PTR TopLevelIrp; // r14
  __int64 v8; // r9
  __int64 v9; // r13
  int v10; // ecx
  BOOLEAN IsOperationSynchronous; // al
  __int64 v12; // r9
  __int64 v13; // rax
  unsigned __int32 v14; // eax
  char v15; // di
  __int64 v16; // r9
  void *v18; // rsp
  __int64 v19; // rax
  int v20; // eax
  unsigned __int32 v21; // ebx
  _BYTE v22[512]; // [rsp+0h] [rbp-230h] BYREF
  char v23; // [rsp+230h] [rbp+0h]
  unsigned __int32 v24; // [rsp+234h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+238h] [rbp+8h] BYREF
  int v26; // [rsp+240h] [rbp+10h]
  _QWORD v27[5]; // [rsp+248h] [rbp+18h] BYREF
  void *v28[3]; // [rsp+270h] [rbp+40h] BYREF

  memset(v27, 0, sizeof(v27));
  v3 = 0;
  v4 = 0LL;
  BugCheckParameter2 = 0LL;
  v26 = 0;
  v23 = 0;
  v5 = 1;
  v6 = 0;
  TopLevelIrp = (ULONG_PTR)IoGetTopLevelIrp();
  if ( IoWithinStackLimits(TopLevelIrp, 0x28uLL) && (TopLevelIrp & 3) == 0 )
    v6 = *(_DWORD *)(TopLevelIrp + 4) == 1397118030;
  if ( TopLevelIrp )
  {
    if ( TopLevelIrp > 0xFFFF )
    {
      if ( v6 )
      {
        v19 = *(_QWORD *)(TopLevelIrp + 32);
        if ( !v19 || (*(_DWORD *)(v19 + 4) & 0x200) == 0 )
          goto LABEL_6;
      }
      v5 = TopLevelIrp != 2147483650;
    }
    else
    {
      v5 = 0;
    }
  }
  HIDWORD(v27[0]) = 0;
  v27[3] = TopLevelIrp;
  v27[4] = 0LL;
  LOBYTE(v27[0]) = v5;
  BYTE3(v27[0]) = 0;
  if ( v6 )
  {
    *(_OWORD *)&v27[1] = *(_OWORD *)(TopLevelIrp + 8);
    BYTE1(v27[0]) = 1;
    BYTE2(v27[0]) = *(_BYTE *)(TopLevelIrp + 2);
  }
  else
  {
    *(_OWORD *)&v27[1] = 0LL;
    *(_WORD *)((char *)v27 + 1) = 0;
  }
  TopLevelIrp = (ULONG_PTR)v27;
LABEL_6:
  v28[1] = (void *)TopLevelIrp;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  v28[2] = (void *)v9;
  if ( !v9 )
  {
LABEL_9:
    if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      v18 = alloca(560LL);
      v4 = v22;
      BugCheckParameter2 = (ULONG_PTR)v22;
      v28[0] = v22;
      v3 = NtfsInitializeIrpContext(a2, 1, 0, v28);
      if ( !v3 )
        *((_WORD *)v28[0] + 1) = 560;
      v24 = v3;
    }
    else
    {
      IsOperationSynchronous = IoIsOperationSynchronous((PIRP)a2);
      v3 = NtfsInitializeIrpContext(a2, IsOperationSynchronous, 0, (void **)&BugCheckParameter2);
      v24 = v3;
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v24, 2490755LL);
      v21 = v24;
      LOBYTE(v12) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, v24, v12, (v24 & 0x80000000) == 0);
      return v21;
    }
    if ( (v4[25] & 6) == 2 )
      *(_QWORD *)(a2 + 8) = 0LL;
    KeEnterCriticalRegion();
    v13 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v13 )
    {
      v20 = *(_DWORD *)(v13 + 396);
    }
    else
    {
      *(_DWORD *)(TopLevelIrp + 4) = 1397118030;
      *(_QWORD *)(TopLevelIrp + 32) = v4;
      *((_DWORD *)v4 + 2) |= 0x100000u;
      IoSetTopLevelIrp((PIRP)TopLevelIrp);
      if ( !*(_BYTE *)(TopLevelIrp + 1) )
      {
LABEL_17:
        *((_DWORD *)v4 + 98) &= ~0x400u;
        *((_DWORD *)v4 + 99) |= *((_DWORD *)v4 + 98);
        *((_QWORD *)v4 + 13) = *(_QWORD *)(TopLevelIrp + 32);
        goto LABEL_18;
      }
      v20 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
    }
    *((_DWORD *)v4 + 98) |= v20;
    goto LABEL_17;
  }
  v10 = *(_DWORD *)(*(_QWORD *)(v9 + 168) + 4LL);
  if ( (v10 & 4) == 0 || (*(_DWORD *)(v9 + 184) & 0x10) == 0 )
  {
    v23 = 0;
    goto LABEL_9;
  }
  v23 = 1;
  if ( (v10 & 1) != 0 )
  {
    v3 = -1073741533;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490777LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, (_IRP *)a2, -1073741533, v8, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490778LL);
  }
  else
  {
    KeEnterCriticalRegion();
LABEL_18:
    while ( !v23 )
    {
      if ( v3 == -1073741432 )
      {
        NtfsCheckpointForLogFileFull(v4);
      }
      else if ( v3 == 871 )
      {
        *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) &= ~1u;
        v24 = KeWaitForSingleObject((PVOID)(*((_QWORD *)v4 + 21) + 8LL), Executive, 0, 0, 0LL);
        NtfsFreeIoContext((__int64)v4);
        v3 = *(_DWORD *)(a2 + 48);
        v24 = v3;
        if ( v3 < 0 )
        {
          v3 = v24;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v24, 2490849LL);
          LOBYTE(v16) = 1;
          NtfsExtendedCompleteRequestInternal(BugCheckParameter2, (_IRP *)a2, v3, v16, 0);
          goto LABEL_42;
        }
      }
      if ( v4 )
        NtfsPreRequestProcessingExtend((__int64)v4, v3);
      if ( (v4[25] & 4) != 0 )
        v14 = NtfsCompleteMdl(v4, a2);
      else
        v14 = NtfsCommonWrite((int)v4, a2);
      v24 = v14;
      v3 = v14;
      ++v26;
      if ( v14 != -1073741608 && v14 != -1073741432 && v14 != 871 || (_QWORD *)TopLevelIrp != v27 )
        goto LABEL_42;
    }
    if ( (_QWORD *)TopLevelIrp == v27 )
      v15 = 0;
    else
      v15 = NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
    NtfsPagingFileIo(a2, v9);
    if ( v15 )
      NtfsRestoreTopLevelIrpWithoutContext();
    v3 = 259;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2490806LL);
    v24 = 259;
LABEL_42:
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v3;
}
