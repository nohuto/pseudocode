/*
 * XREFs of ?RegisterForApplicationViewChanges@ApplicationViewFilteredCollection@@WBA@EAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x1801EB940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
        __int64 a1,
        struct IUnknown *a2,
        unsigned int *a3)
{
  return ApplicationViewFilteredCollection::RegisterForApplicationViewChanges(
           (ApplicationViewFilteredCollection *)(a1 - 16),
           a2,
           a3);
}
