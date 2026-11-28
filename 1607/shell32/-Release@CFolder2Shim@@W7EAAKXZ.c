/*
 * XREFs of ?Release@CFolder2Shim@@W7EAAKXZ @ 0x1801BD780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFolder2Shim::Release(__int64 a1)
{
  return CFolder2Shim::Release((CFolder2Shim *)(a1 - 8));
}
