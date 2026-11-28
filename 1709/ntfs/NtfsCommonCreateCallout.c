/*
 * XREFs of NtfsCommonCreateCallout @ 0x1C00D28C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsCommonCreate @ 0x1C00D4370 (NtfsCommonCreate.c)
 */

void __fastcall NtfsCommonCreateCallout(PVOID Parameter)
{
  *((_DWORD *)Parameter + 8) = NtfsCommonCreate(*(PVOID *)Parameter, *((PIRP *)Parameter + 1));
}
