/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C003EA0C
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00B32B0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C0007A20 (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0019340 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022CE4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0023468 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0049388 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C020C880 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C020CE2C (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_DWORD *Context1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r9
  unsigned __int32 v9; // [rsp+68h] [rbp+10h]
  int v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 16LL) + 336LL;
  v11 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)Context1) >= 0 )
  {
    v10 = *(_DWORD *)(v4 + 2452);
    if ( (int)NtfsDeviceIoControlAsync(Context1, *(_QWORD *)(v4 + 216), 477184LL, &v10, 4) >= 0 )
      *(_DWORD *)(v4 + 2452) = v10;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 216) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v9 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)Context1, v4);
    if ( (*(_DWORD *)(v4 + 6556) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2232));
      NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
      TxfSurpriseShutdownVolume((_DWORD)Context1);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(Context1, v4, v6);
    }
    NtfsFlushVolume(Context1, v4, 14LL);
    _InterlockedOr((volatile signed __int32 *)(v4 + 4), 0x8000000u);
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFEFFFF);
    NtfsPerformDismountOnVcb(Context1, 0LL);
    _InterlockedAnd((volatile signed __int32 *)(v4 + 4), 0xFFFFFFFE);
    v9 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsReleaseVcbCheckDelete(Context1, (_DWORD *)v4);
  if ( NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v9, 1181335LL);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v9, v7, (v9 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 1181336LL);
  return v9;
}
