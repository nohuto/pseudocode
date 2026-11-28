/*
 * XREFs of NtfsCheckpointVolumeForShutdown @ 0x1C01E0D4C
 * Callers:
 *     NtfsShutdownVolume @ 0x1C01E1150 (NtfsShutdownVolume.c)
 * Callees:
 *     NtfsRestoreScbSnapshots @ 0x1C001ED08 (NtfsRestoreScbSnapshots.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseAllFiles @ 0x1C009CFA4 (NtfsReleaseAllFiles.c)
 *     NtfsAcquireAllFiles @ 0x1C009D170 (NtfsAcquireAllFiles.c)
 *     NtfsAbortTransaction @ 0x1C009EAA8 (NtfsAbortTransaction.c)
 *     NtfsFlushVolume @ 0x1C00BFD30 (NtfsFlushVolume.c)
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsFspCloseInternal @ 0x1C010D664 (NtfsFspCloseInternal.c)
 */

void __fastcall NtfsCheckpointVolumeForShutdown(unsigned int *Context1, _QWORD *a2)
{
  NtfsFlushVolume((__int64)Context1, a2, 17LL);
  NtfsAcquireAllFiles((__int64)Context1, (__int64)a2, 47LL);
  NtfsFspCloseInternal((__int64)a2, 1, 0);
  NtfsCheckpointVolume(Context1, (__int64)a2, 1, 1, 0, 4, a2[111]);
  NtfsReleaseAllFiles((__int64)Context1, (__int64)a2, 46LL);
}
