/*
 * XREFs of ?UnregisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJK@Z @ 0x180137C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(__int64 a1, unsigned int a2)
{
  return ApplicationViewFilteredCollection::UnregisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 16),
           a2);
}
