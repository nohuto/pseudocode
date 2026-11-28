/*
 * XREFs of ?AddRef@CApplicationUsageProvider@@WBA@EAAKXZ @ 0x18017E8F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CApplicationUsageProvider::AddRef(__int64 a1)
{
  return CObservableObjectFactory::AddRef((CObservableObjectFactory *)(a1 - 16));
}
