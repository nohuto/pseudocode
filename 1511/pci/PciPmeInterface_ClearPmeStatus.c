/*
 * XREFs of PciPmeInterface_ClearPmeStatus @ 0x1C00121E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciPmeInterface_ClearPmeStatus(__int64 a1)
{
  return PciAdjustPmeEnable(*(_QWORD *)(a1 + 64), 0, 1);
}
