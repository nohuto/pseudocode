/*
 * XREFs of ?AddRef@CFilterCondition@@W7EAAKXZ @ 0x180139620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilterCondition::AddRef(__int64 a1)
{
  return CRegistryChangeListener::AddRef((CRefCountedObject<CAutoHandle<HBITMAP__ *> > *)(a1 - 8));
}
