/*
 * XREFs of ?AddRef@CAccessible@@W7EAAKXZ @ 0x1801C1E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAccessible::AddRef(__int64 a1)
{
  return CAccessible::AddRef((CAccessible *)(a1 - 8));
}
