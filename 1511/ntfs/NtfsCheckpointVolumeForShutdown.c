/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C01C5464
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01C586C (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C001C200 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAbortTransaction @ 0x1C009069C (NtfsAbortTransaction.c)
 *     NtfsCheckpointVolume @ 0x1C00ABC20 (NtfsCheckpointVolume.c)
 *     NtfsFlushVolume @ 0x1C00DAEA0 (NtfsFlushVolume.c)
 *     NtfsFspCloseInternal @ 0x1C01002FC (NtfsFspCloseInternal.c)
 *     NtfsAcquireAllFiles @ 0x1C0132080 (NtfsAcquireAllFiles.c)
 *     NtfsReleaseAllFiles @ 0x1C01323DC (NtfsReleaseAllFiles.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(unsigned int *Context1, __int64 a2)
{
  NtfsFlushVolume(Context1, a2, 17LL);
  NtfsAcquireAllFiles((__int64)Context1, a2, 47);
  NtfsFspCloseInternal(a2, 1, 0);
  NtfsCheckpointVolume(Context1, a2, 1, 1, 0, 4, *(_QWORD *)(a2 + 832));
  NtfsReleaseAllFiles((__int64)Context1, a2, 46);
}
