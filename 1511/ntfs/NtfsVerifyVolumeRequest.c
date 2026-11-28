/*
 * XREFs of NtfsVerifyVolumeRequest @ 0x1C003D014
 * Callers:
 *     NtfsFsdFileSystemControl @ 0x1C00D79C0 (NtfsFsdFileSystemControl.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsSetIrpContextVcb @ 0x1C0005C8C (NtfsSetIrpContextVcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0021FA0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSurpriseShutdownVolume @ 0x1C0045D54 (TxfSurpriseShutdownVolume.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C013E4D0 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeviceIoControlAsync @ 0x1C01EAE60 (NtfsDeviceIoControlAsync.c)
 *     NtfsPerformVerifyOperation @ 0x1C01EB3F0 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsVerifyVolumeRequest(_DWORD *Context1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r8
  __int64 v6; // r8
  __int64 v7; // r9
  NTSTATUS v9; // [rsp+68h] [rbp+10h]
  int v10; // [rsp+70h] [rbp+18h] BYREF
  __int64 v11; // [rsp+78h] [rbp+20h]

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 16LL) + 336LL;
  v11 = v4;
  NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
  LOBYTE(v5) = 1;
  NtfsAcquireExclusiveVcb(Context1, v4, v5);
  if ( (*(_DWORD *)(v4 + 4) & 1) != 0 && (int)NtfsPerformVerifyOperation((int)Context1) >= 0 )
  {
    v10 = *(_DWORD *)(v4 + 2396);
    if ( (int)NtfsDeviceIoControlAsync(Context1, *(_QWORD *)(v4 + 208), 477184LL, &v10, 4) >= 0 )
      *(_DWORD *)(v4 + 2396) = v10;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 232) + 16LL) + 48LL) &= ~2u;
    *(_DWORD *)(*(_QWORD *)(v4 + 208) + 48LL) &= ~2u;
    ++NtfsVerifySuccess;
    v9 = 0;
  }
  else
  {
    NtfsSetIrpContextVcb((__int64)Context1, v4);
    if ( (*(_DWORD *)(v4 + 6500) & 2) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 2176));
      NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
      TxfSurpriseShutdownVolume(Context1, v4);
      NtfsAcquireCheckpointSynchronization((__int64)Context1, v4, 18);
      LOBYTE(v6) = 1;
      NtfsAcquireExclusiveVcb(Context1, v4, v6);
    }
    NtfsFlushVolume(Context1, v4, 14LL);
    *(_DWORD *)(v4 + 4) |= 0x8000000u;
    *(_DWORD *)(v4 + 4) &= ~0x10000u;
    NtfsPerformDismountOnVcb(Context1, 0LL);
    *(_DWORD *)(v4 + 4) &= ~1u;
    v9 = -1073741806;
    ++NtfsVerifyFail;
  }
  NtfsReleaseCheckpointSynchronization((__int64)Context1, v4, 18);
  NtfsReleaseVcbCheckDelete(Context1, (_DWORD *)v4);
  if ( (_BYTE)NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal((__int64)Context1, v9, 1181272);
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal((__int64)Context1, a2, v9, v7, v9 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v9 )
    NtfsStatusTraceAndDebugInternal(0LL, v9, 1181273);
  return (unsigned int)v9;
}
