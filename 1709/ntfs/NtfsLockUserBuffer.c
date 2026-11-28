/*
 * XREFs of NtfsLockUserBuffer @ 0x1C0012C5C
 * Callers:
 *     NtfsPrePostIrpInternal @ 0x1C00096CC (NtfsPrePostIrpInternal.c)
 *     NtfsPrepareBuffers @ 0x1C00129B0 (NtfsPrepareBuffers.c)
 *     NtfsVolumeDasdIo @ 0x1C002B2F8 (NtfsVolumeDasdIo.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C003F910 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C01CDC78 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall NtfsLockUserBuffer(__int64 a1, __int64 Irp, LOCK_OPERATION a3, ULONG a4)
{
  struct _MDL *Mdl; // rax

  if ( !*(_QWORD *)(Irp + 8) )
  {
    Mdl = IoAllocateMdl(*(PVOID *)(Irp + 112), a4, 0, 0, (PIRP)Irp);
    if ( !Mdl )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 787394LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 787394LL);
    }
    MmProbeAndLockPages(Mdl, *(_BYTE *)(Irp + 64), a3);
  }
}
