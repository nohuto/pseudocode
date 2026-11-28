/*
 * XREFs of ?AddRef@CPlayToTarget@@W7EAAKXZ @ 0x18010BD20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CPlayToTarget::AddRef(__int64 a1)
{
  return CPlayToTarget::AddRef((CPlayToTarget *)(a1 - 8));
}
