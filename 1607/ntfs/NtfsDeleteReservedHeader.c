/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C00447C0
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01C4DB0 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C020E048 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
