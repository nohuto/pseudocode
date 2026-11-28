/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C004469C
 * Callers:
 *     NtfsDeleteVcb @ 0x1C013C060 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C01F4168 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
