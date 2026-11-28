/*
 * XREFs of ?AddRef@CAssocArray@@W7EAAKXZ @ 0x18017A070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CAssocArray::AddRef(__int64 a1)
{
  return CDummyUnknown::AddRef((CDummyUnknown *)(a1 - 8));
}
