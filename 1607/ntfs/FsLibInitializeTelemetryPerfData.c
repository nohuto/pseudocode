/*
 * XREFs of FsLibInitializeTelemetryPerfData @ 0x1C013C934
 * Callers:
 *     NtfsInitializePerVolumeTelemetry @ 0x1C013C71C (NtfsInitializePerVolumeTelemetry.c)
 * Callees:
 *     memset @ 0x1C0027A80 (memset.c)
 *     FsLibFreeTelemetryPerfData @ 0x1C0209B68 (FsLibFreeTelemetryPerfData.c)
 */

char __fastcall FsLibInitializeTelemetryPerfData(_QWORD *a1, unsigned int a2, unsigned int a3)
{
  PVOID PoolWithTag; // rax
  PVOID v7; // rax
  PVOID v8; // rax

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, a2, 0x6554744Eu);
  *a1 = PoolWithTag;
  if ( PoolWithTag
    && (memset(PoolWithTag, 0, a2),
        v7 = ExAllocatePoolWithTag(PagedPoolCacheAligned, a3, 0x6554744Eu),
        (a1[1] = v7) != 0LL)
    && (memset(v7, 0, a3), v8 = ExAllocatePoolWithTag(PagedPoolCacheAligned, a3, 0x6554744Eu), (a1[2] = v8) != 0LL) )
  {
    memset(v8, 0, a3);
    return 1;
  }
  else
  {
    FsLibFreeTelemetryPerfData(a1);
    return 0;
  }
}
