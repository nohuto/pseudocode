/*
 * XREFs of IppStopFlc @ 0x1C0158470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopFlc(__int64 a1)
{
  return NmrDeregisterClient(*(HANDLE *)(a1 + 17264));
}
