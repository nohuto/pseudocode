/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C001CD74
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0005630 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsNonCachedIo @ 0x1C000DF60 (NtfsNonCachedIo.c)
 *     NtfsZeroEndOfSectorNonCached @ 0x1C001A07C (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C001BBB4 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C001BCAC (NtfsCreateMdlAndBuffer.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C001CCBC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDefragFileInternal @ 0x1C009B254 (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C001CE18 (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C007F478 && a2 != qword_1C007F490 && a2 != qword_1C007F4A8 && a2 != qword_1C007F4C0 )
    {
      v6 = *(_QWORD *)(a1 + 5616);
      if ( a2 != *(_QWORD *)(v6 + 136) || v6 == -128 )
      {
        if ( (*(_BYTE *)(a2 + 10) & 1) != 0 )
          MmUnmapLockedPages(*(PVOID *)(a2 + 24), (PMDL)a2);
        IoFreeMdl((PMDL)a2);
      }
    }
  }
  if ( a3 )
  {
    if ( !(unsigned __int8)NtfsFreeReservedBuffer(a1, a3) )
      ExFreePoolWithTag(a3, 0);
  }
}
