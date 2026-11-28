/*
 * XREFs of WNetSetLastErrorW @ 0x1800E1BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall WNetSetLastErrorW(DWORD err, LPWSTR lpError, LPWSTR lpProviders)
{
  RtlSetLastWin32Error(0x4B8u);
}
