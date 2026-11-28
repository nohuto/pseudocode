/*
 * XREFs of ?AddRef@CLayoutFolder@@WEI@EAAKXZ @ 0x180180C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::AddRef(__int64 a1)
{
  return COperationStatusService::AddRef((COperationStatusService *)(a1 - 72));
}
