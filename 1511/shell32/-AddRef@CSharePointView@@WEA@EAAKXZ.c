/*
 * XREFs of ?AddRef@CSharePointView@@WEA@EAAKXZ @ 0x180180BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePointView::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 64));
}
