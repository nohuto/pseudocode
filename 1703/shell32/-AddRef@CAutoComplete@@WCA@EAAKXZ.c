/*
 * XREFs of ?AddRef@CAutoComplete@@WCA@EAAKXZ @ 0x18011C1D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAutoComplete::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 32));
}
