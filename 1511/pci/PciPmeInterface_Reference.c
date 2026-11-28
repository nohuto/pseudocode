/*
 * XREFs of PciPmeInterface_Reference @ 0x1C00093A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPmeInterface_Reference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 700));
}
