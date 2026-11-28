/*
 * XREFs of ?AddRef@CSharePointView@@WBA@EAAKXZ @ 0x1801168C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 16));
}
