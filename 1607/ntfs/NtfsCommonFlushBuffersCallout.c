/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C00F8E80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((PIRP *)Parameter + 1));
}
