/*
 * XREFs of FsLibInitializeIoPerfTelemetrySettings @ 0x1C0025340
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C021AC88 (NtfsInitializeIoPerfTelemetry.c)
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

char __fastcall FsLibInitializeIoPerfTelemetrySettings(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  PVOID PoolWithTag; // rax

  memset(a4, 0, 0x20uLL);
  a4[3] = 131075;
  a4[2] = 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0xF0uLL, 0x6554744Eu);
  *(_QWORD *)a4 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 40LL * (unsigned int)a4[2]);
    LOBYTE(PoolWithTag) = 1;
  }
  return (char)PoolWithTag;
}
