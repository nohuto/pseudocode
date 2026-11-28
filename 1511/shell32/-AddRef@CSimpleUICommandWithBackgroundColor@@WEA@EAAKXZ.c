/*
 * XREFs of ?AddRef@CSimpleUICommandWithBackgroundColor@@WEA@EAAKXZ @ 0x180176730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CSimpleUICommandWithBackgroundColor::AddRef(__int64 a1)
{
  return CCommandStoreShimBase::AddRef((CCommandStoreShimBase *)(a1 - 64));
}
