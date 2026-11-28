/*
 * XREFs of _dynamic_initializer_for__CPinnedPeopleList::s_registryLock__ @ 0x180001390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__CPinnedPeopleList::s_registryLock__()
{
  InitializeCriticalSectionEx(&CPinnedPeopleList::s_registryLock, 0, 0);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__);
}
