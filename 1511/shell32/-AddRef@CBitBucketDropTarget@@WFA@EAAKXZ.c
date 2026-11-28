/*
 * XREFs of ?AddRef@CBitBucketDropTarget@@WFA@EAAKXZ @ 0x180178EB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CBitBucketDropTarget::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 80));
}
