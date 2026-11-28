/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C00AF640
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsCommonFlushBuffers @ 0x1C00B0164 (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((PIRP *)Parameter + 1));
}
