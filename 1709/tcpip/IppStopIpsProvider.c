/*
 * XREFs of IppStopIpsProvider @ 0x1C017D6D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopIpsProvider(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 17528));
}
