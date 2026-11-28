/*
 * XREFs of ?AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x180119690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall ApplicationDefaultCategoriesImpl::AddRef(__int64 a1)
{
  return CObservableObjectFactory::AddRef((CObservableObjectFactory *)(a1 - 8));
}
