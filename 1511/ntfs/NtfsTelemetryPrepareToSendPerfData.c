/*
 * XREFs of NtfsTelemetryPrepareToSendPerfData @ 0x1C00933CC
 * Callers:
 *     NtfsCheckpointAllVolumes @ 0x1C0092F90 (NtfsCheckpointAllVolumes.c)
 * Callees:
 *     NtfsTelemetryCleanupPeriodicPerfData @ 0x1C00932EC (NtfsTelemetryCleanupPeriodicPerfData.c)
 */

void NtfsTelemetryPrepareToSendPerfData()
{
  LARGE_INTEGER PerformanceCounter; // rbx
  unsigned int v1; // r14d
  unsigned int v2; // esi
  unsigned int v3; // edi

  if ( !byte_1C007377A )
  {
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
    if ( PerformanceCounter.QuadPart - qword_1C0073728 >= qword_1C0073720 )
    {
      Src = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, (unsigned int)Size, 0x6554744Eu);
      qword_1C0073738 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, (unsigned int)dword_1C00736C4, 0x6554744Eu);
      v1 = 4 * dword_1C0073718;
      v2 = 8 * dword_1C007368C;
      v3 = 8 * dword_1C0073718;
      qword_1C0073740 = ExAllocatePoolWithTag(
                          PagedPoolCacheAligned|0x10,
                          (unsigned int)(8 * dword_1C0073718),
                          0x6554744Eu);
      qword_1C0073748 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v3, 0x6554744Eu);
      qword_1C0073750 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v3, 0x6554744Eu);
      qword_1C0073758 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v2, 0x6554744Eu);
      qword_1C0073760 = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x10, v1, 0x6554744Eu);
      qword_1C0073728 = PerformanceCounter.QuadPart;
    }
  }
}
