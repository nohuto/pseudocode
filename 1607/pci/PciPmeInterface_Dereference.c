/*
 * XREFs of PciPmeInterface_Dereference @ 0x1C0009550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall PciPmeInterface_Dereference(__int64 a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 700));
}
