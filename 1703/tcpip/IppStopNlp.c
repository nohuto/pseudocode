/*
 * XREFs of IppStopNlp @ 0x1C0170260
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall IppStopNlp(__int64 a1)
{
  return NmrDeregisterProvider(*(HANDLE *)(a1 + 448));
}
