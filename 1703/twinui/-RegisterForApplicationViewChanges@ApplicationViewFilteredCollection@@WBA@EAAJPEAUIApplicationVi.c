/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x180137C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
        __int64 a1,
        IApplicationViewChangeListener *a2,
        unsigned int *a3)
{
  return ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 16),
           a2,
           a3);
}
