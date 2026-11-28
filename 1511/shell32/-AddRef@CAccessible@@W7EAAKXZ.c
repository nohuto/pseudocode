/*
 * XREFs of ?AddRef@CAccessible@@W7EAAKXZ @ 0x180184100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAccessible::AddRef(__int64 a1)
{
  return CAccessible::AddRef((CAccessible *)(a1 - 8));
}
