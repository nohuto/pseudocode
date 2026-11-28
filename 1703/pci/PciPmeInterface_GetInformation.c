/*
 * XREFs of PciPmeInterface_GetInformation @ 0x1C0009070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPmeInterface_GetInformation(__int64 a1)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64));
}
