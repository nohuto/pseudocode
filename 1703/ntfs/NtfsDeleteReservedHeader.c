/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C0047180
 * Callers:
 *     NtfsDeleteVcb @ 0x1C01558B8 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C021B394 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void *__fastcall NtfsDeleteReservedHeader(__int64 a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset((void *)a1, 0, 0x80uLL);
}
