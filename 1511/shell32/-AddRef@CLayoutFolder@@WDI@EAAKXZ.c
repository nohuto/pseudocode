/*
 * XREFs of ?AddRef@CLayoutFolder@@WDI@EAAKXZ @ 0x180179B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 56));
}
