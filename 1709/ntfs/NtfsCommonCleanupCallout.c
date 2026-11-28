/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C00DA790
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsCommonCleanup @ 0x1C00DA7E0 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonCleanup(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
