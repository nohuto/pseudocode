/*
 * XREFs of PciPmeInterface_Reference @ 0x1C0001830
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPmeInterface_Reference(__int64 a1)
{
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 700));
}
