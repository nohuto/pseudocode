/*
 * XREFs of PciPmeInterface_GetInformation @ 0x1C00095B0
 * Callers:
 *     <none>
 * Callees:
 *     PciGetPmeInformation @ 0x1C00095D0 (PciGetPmeInformation.c)
 */

__int64 __fastcall PciPmeInterface_GetInformation(__int64 a1)
{
  return PciGetPmeInformation(*(_QWORD *)(a1 + 64));
}
