/*
 * XREFs of NtfsCommonFlushBuffersCallout @ 0x1C00AB1D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 */

void __fastcall NtfsCommonFlushBuffersCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonFlushBuffers(*(_QWORD *)Parameter, *((PIRP *)Parameter + 1));
}
