/*
 * XREFs of NtfsCommonCleanupCallout @ 0x1C01026D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 */

void __fastcall NtfsCommonCleanupCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCleanup(*(LARGE_INTEGER **)Parameter, *((_IRP **)Parameter + 1));
}
