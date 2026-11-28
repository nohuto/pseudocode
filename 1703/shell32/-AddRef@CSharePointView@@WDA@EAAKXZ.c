/*
 * XREFs of ?AddRef@CSharePointView@@WDA@EAAKXZ @ 0x18011C930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 48));
}
