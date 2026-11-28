/*
 * XREFs of ?Load@CCommandStoreShimBase@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180309C80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CCommandStoreShimBase::Load(CCommandStoreShimBase *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  return CCommandStoreShimBase::_InitializeFromPropertyBag((CCommandStoreShimBase *)((char *)this - 40), a2);
}
