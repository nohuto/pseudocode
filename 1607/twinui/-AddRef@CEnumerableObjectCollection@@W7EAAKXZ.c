/*
 * XREFs of ?AddRef@CEnumerableObjectCollection@@W7EAAKXZ @ 0x1801DA7F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumerableObjectCollection::AddRef(__int64 a1)
{
  return CRefCountedObject<ViewEventDispatcher::PerApplicationData>::AddRef(a1 - 8);
}
