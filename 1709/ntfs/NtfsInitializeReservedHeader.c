/*
 * XREFs of NtfsInitializeReservedHeader @ 0x1C004AD94
 * Callers:
 *     NtfsInitializeDevice @ 0x1C01348AC (NtfsInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C002EE80 (memset.c)
 */

NTSTATUS __fastcall NtfsInitializeReservedHeader(_WORD *a1, __int16 a2)
{
  memset(a1, 0, 0x80uLL);
  a1[1] = a2;
  *a1 = 1860;
  return ExInitializeResourceLite((PERESOURCE)(a1 + 8));
}
