/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C003B9D0
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00C67A0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsSetIrpContextVcb @ 0x1C00059AC (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0022CCC (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C004794C (TxfSurpriseShutdownVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     NtfsFlushVolume @ 0x1C011A53C (NtfsFlushVolume.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01FFE54 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 *     NtfsPerformVerifyOperation @ 0x1C0201750 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_DWORD *Context1, _IRP *a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  unsigned __int32 v8; // [rsp+68h] [rbp+10h]
  int v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*((_QWORD *)a2 + 23) + 16LL) + 336LL;
  v10 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)Context1) >= 0 )
  {
    v9 = *(_DWORD *)(v4 + 2404);
    if ( (int)NtfsDeviceIoControlAsync(Context1, *(_QWORD *)(v4 + 216), 477184LL, &v9, 4) >= 0 )
      *(_DWORD *)(v4 + 2404) = v9;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 240) + 16LL) + 48LL) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 216) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v8 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)Context1, v4);
    if ( (*(_DWORD *)(v4 + 6508) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2184));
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
    v8 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsReleaseVcbCheckDelete(Context1, (_DWORD *)v4);
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v8, 1181305LL);
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v8, 1u, (v8 & 0x80000000) == 0);
  if ( NtfsStatusDebugFlags && v8 )
    NtfsStatusTraceAndDebugInternal(0LL, v8, 1181306LL);
  return v8;
}
