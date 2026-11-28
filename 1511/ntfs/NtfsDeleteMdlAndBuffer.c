/*
 * XREFs of NtfsDeleteMdlAndBuffer @ 0x1C000338C
 * Callers:
 *     NtfsZeroEndOfSectorNonCached @ 0x1C0001158 (NtfsZeroEndOfSectorNonCached.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C00032DC (NtfsDeallocateCompressionBuffer.c)
 *     NtfsAllocateCompressionBuffer @ 0x1C0004200 (NtfsAllocateCompressionBuffer.c)
 *     NtfsCreateMdlAndBuffer @ 0x1C00042F4 (NtfsCreateMdlAndBuffer.c)
 *     NtfsNonCachedIo @ 0x1C0010F50 (NtfsNonCachedIo.c)
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C00152E0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsDefragFileInternal @ 0x1C00A10DC (NtfsDefragFileInternal.c)
 *     NtfsPurgeKernelEA @ 0x1C0103B5C (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsFreeReservedBuffer @ 0x1C000342C (NtfsFreeReservedBuffer.c)
 */

void __fastcall NtfsDeleteMdlAndBuffer(__int64 a1, __int64 a2, void *a3)
{
  __int64 v6; // rax

  if ( a2 )
  {
    if ( a2 != qword_1C00741D8 && a2 != qword_1C00741F0 && a2 != qword_1C0074208 && a2 != qword_1C0074220 )
    {
      v6 = *(_QWORD *)(a1 + 5560);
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
