/*
 * XREFs of ?Release@CAccessible@@W7EAAKXZ @ 0x18011EC80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAccessible::Release(__int64 a1)
{
  return CAccessible::Release((CAccessible *)(a1 - 8));
}
