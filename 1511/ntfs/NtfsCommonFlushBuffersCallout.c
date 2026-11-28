/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C00A2B10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
