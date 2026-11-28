/*
 * XREFs of NtfsLockUserBuffer @ 0x1C00083B4
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00067A4 (NtfsPrePostIrpInternal.c)
 *     NtfsPrepareBuffers @ 0x1C0008138 (NtfsPrepareBuffers.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C0037C90 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsVolumeDasdIo @ 0x1C0038A28 (NtfsVolumeDasdIo.c)
 *     NtfsReadRawEncrypted @ 0x1C019BB20 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( !Mdl )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 787388LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787388LL);
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
  }
}
