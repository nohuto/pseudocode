/*
 * XREFs of NtfsFsdWrite @ 0x1C00068D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsFreeIoContext @ 0x1C0005398 (NtfsFreeIoContext.c)
 *     NtfsCommonWrite @ 0x1C0006D80 (NtfsCommonWrite.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000DDA0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsInitializeIrpContext @ 0x1C000E120 (NtfsInitializeIrpContext.c)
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
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r9
  __int64 v14; // rax
  unsigned __int32 v15; // eax
  char v16; // di
  __int64 v17; // r9
  void *v19; // rsp
  __int64 v20; // rax
  int v21; // eax
  _BYTE v22[512]; // [rsp+0h] [rbp-230h] BYREF
  char v23; // [rsp+230h] [rbp+0h]
  unsigned __int32 v24; // [rsp+234h] [rbp+4h]
  ULONG_PTR BugCheckParameter2; // [rsp+238h] [rbp+8h] BYREF
  int v26; // [rsp+240h] [rbp+10h]
  _QWORD v27[6]; // [rsp+248h] [rbp+18h] BYREF
  _QWORD v28[2]; // [rsp+278h] [rbp+48h] BYREF

  memset(v27, 0, 40);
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
    if ( TopLevelIrp <= 0xFFFF )
    {
      v5 = 0;
    }
    else
    {
      if ( v6 )
      {
        v20 = *(_QWORD *)(TopLevelIrp + 32);
        if ( !v20 || (*(_DWORD *)(v20 + 4) & 0x200) == 0 )
          goto LABEL_6;
      }
      v5 = TopLevelIrp != 2147483650;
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
  v27[5] = TopLevelIrp;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL) + 24LL);
  v28[1] = v9;
  if ( !v9 )
  {
LABEL_9:
    if ( IoIsOperationSynchronous((PIRP)a2) && (*(_DWORD *)(a2 + 16) & 2) != 0 )
    {
      v19 = alloca(560LL);
      v4 = v22;
      BugCheckParameter2 = (ULONG_PTR)v22;
      v28[0] = v22;
      LOBYTE(v11) = 1;
      v3 = NtfsInitializeIrpContext(a2, v11, 0LL, v28);
      if ( !v3 )
        *(_WORD *)(v28[0] + 2LL) = 560;
      v24 = v3;
    }
    else
    {
      LOBYTE(v12) = IoIsOperationSynchronous((PIRP)a2);
      v3 = NtfsInitializeIrpContext(a2, v12, 0LL, &BugCheckParameter2);
      v24 = v3;
      v4 = (_BYTE *)BugCheckParameter2;
    }
    if ( v3 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v24, 2490755LL);
      LOBYTE(v13) = 1;
      NtfsExtendedCompleteRequestInternal(0LL, a2, v24, v13, 0);
      return v24;
    }
    if ( (v4[25] & 6) == 2 )
      *(_QWORD *)(a2 + 8) = 0LL;
    KeEnterCriticalRegion();
    v14 = *(_QWORD *)(TopLevelIrp + 32);
    if ( v14 )
    {
      v21 = *(_DWORD *)(v14 + 396);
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
      v21 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(TopLevelIrp + 24) + 32LL) + 396LL);
    }
    *((_DWORD *)v4 + 98) |= v21;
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221225763LL, 2490777LL);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(0LL, a2, 3221225763LL, v8, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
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
        v24 = *(_DWORD *)(a2 + 48);
        if ( (v24 & 0x80000000) != 0 )
        {
          v3 = v24;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(BugCheckParameter2, v24, 2490849LL);
          LOBYTE(v17) = 1;
          NtfsExtendedCompleteRequestInternal(BugCheckParameter2, a2, (unsigned int)v3, v17, 0);
          goto LABEL_42;
        }
      }
      if ( v4 )
        NtfsPreRequestProcessingExtend((_DWORD)v4);
      if ( (v4[25] & 4) != 0 )
        v15 = NtfsCompleteMdl(v4, a2);
      else
        v15 = NtfsCommonWrite(v4);
      v24 = v15;
      v3 = v15;
      ++v26;
      if ( v15 != -1073741608 && v15 != -1073741432 && v15 != 871 || (_QWORD *)TopLevelIrp != v27 )
        goto LABEL_42;
    }
    if ( (_QWORD *)TopLevelIrp == v27 )
      v16 = 0;
    else
      v16 = NtfsSetTopLevelWithoutIrpContext(TopLevelIrp);
    NtfsPagingFileIo(a2, v9);
    if ( v16 )
      NtfsRestoreTopLevelIrpWithoutContext();
    v3 = 259;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 259LL, 2490806LL);
    v24 = 259;
LABEL_42:
    KeLeaveCriticalRegion();
  }
  return (unsigned int)v3;
}
