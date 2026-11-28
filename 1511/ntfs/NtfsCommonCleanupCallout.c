/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C00E49D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonCleanup(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
