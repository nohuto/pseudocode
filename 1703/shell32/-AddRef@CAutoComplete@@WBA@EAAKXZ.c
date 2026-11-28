/*
 * XREFs of ?AddRef@CAutoComplete@@WBA@EAAKXZ @ 0x18011CC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 16));
}
