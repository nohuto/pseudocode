/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C00FCE60
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(_DWORD *Parameter)
{
  Parameter[8] = NtfsCommonCleanup(*(_QWORD *)Parameter, *((_QWORD *)Parameter + 1));
}
