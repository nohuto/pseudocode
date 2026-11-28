/*
 * XREFs of FsLibCleanupIoPerfTelemetrySettings @ 0x1C002527C
 * Callers:
 *     NtfsInitializeIoPerfTelemetry @ 0x1C021AC88 (NtfsInitializeIoPerfTelemetry.c)
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002A640 (memset.c)
 */

void *__fastcall FsLibCleanupIoPerfTelemetrySettings(_DWORD *a1)
{
  __int64 i; // rdi
  __int64 v3; // r14
  void *v4; // rcx
  void *v5; // rcx

  if ( *((_BYTE *)a1 + 25) )
  {
    for ( i = 0LL; (unsigned int)i < a1[2]; i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)a1;
      v4 = *(void **)(*(_QWORD *)a1 + 40 * i);
      if ( v4 )
      {
        ExFreePoolWithTag(v4, 0);
        *(_QWORD *)(v3 + 40 * i) = 0LL;
      }
      v5 = *(void **)(v3 + 40 * i + 8);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *(_QWORD *)(v3 + 40 * i + 8) = 0LL;
      }
    }
  }
  if ( *(_QWORD *)a1 )
  {
    ExFreePoolWithTag(*(PVOID *)a1, 0);
    *(_QWORD *)a1 = 0LL;
  }
  return memset(a1, 0, 0x20uLL);
}
