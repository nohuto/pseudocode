/*
 * XREFs of ?AddRef@CLayoutFolder@@WCI@EAAKXZ @ 0x1801B67F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CLayoutFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 40));
}
