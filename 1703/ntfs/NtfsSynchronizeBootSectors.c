/*
 * XREFs of NtfsSynchronizeBootSectors @ 0x1C013BB68
 * Callers:
 *     NtfsMountVolume @ 0x1C0124090 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     NtfsReadBootSector @ 0x1C013BD2C (NtfsReadBootSector.c)
 *     NtfsBootSectorExceptionFilter @ 0x1C01AAC2C (NtfsBootSectorExceptionFilter.c)
 *     NtfsWriteBootSector @ 0x1C01AC8F0 (NtfsWriteBootSector.c)
 */

char __fastcall NtfsSynchronizeBootSectors(__int64 a1, __int64 a2, __int64 a3, const void *a4, int a5)
{
  char v8; // r12
  PVOID PoolWithTag; // r15
  int i; // ebx

  v8 = 0;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, *(unsigned int *)(a3 + 356), 0x4446744Eu);
  for ( i = 0; i <= 2; ++i )
  {
    if ( i != a5 && (i != 2 || *(_QWORD *)(a3 + 416) != *(_QWORD *)(a3 + 424) - 1LL) )
    {
      NtfsReadBootSector(a1, a2, a3, PoolWithTag, i);
      if ( memcmp(a4, PoolWithTag, *(unsigned int *)(a3 + 356)) )
      {
        NtfsWriteBootSector(a1, a2, a3, a4, i);
        v8 = 1;
      }
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  return v8;
}
