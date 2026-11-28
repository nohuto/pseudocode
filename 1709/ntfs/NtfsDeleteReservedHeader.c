/*
 * XREFs of NtfsDeleteReservedHeader @ 0x1C004AA58
 * Callers:
 *     NtfsDeleteVcb @ 0x1C0133270 (NtfsDeleteVcb.c)
 *     DriverEntry @ 0x1C022ABAC (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 */

void *__fastcall NtfsDeleteReservedHeader(char *a1)
{
  ExDeleteResourceLite((PERESOURCE)(a1 + 16));
  return memset(a1, 0, 0x80uLL);
}
