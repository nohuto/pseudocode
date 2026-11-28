/*
 * XREFs of OldReadCabinetState @ 0x180197530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __fastcall OldReadCabinetState(CABINETSTATE *a1)
{
  return ReadCabinetState(a1, 12);
}
