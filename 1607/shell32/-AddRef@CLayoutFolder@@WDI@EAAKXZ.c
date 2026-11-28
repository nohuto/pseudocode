/*
 * XREFs of ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x1801B6800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CLayoutFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 56));
}
