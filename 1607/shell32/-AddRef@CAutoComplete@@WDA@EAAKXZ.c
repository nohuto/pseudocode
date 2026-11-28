/*
 * XREFs of ?AddRef@CAutoComplete@@WDA@EAAKXZ @ 0x1801BA4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 48));
}
