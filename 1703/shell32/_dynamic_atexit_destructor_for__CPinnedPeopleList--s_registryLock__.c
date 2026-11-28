/*
 * XREFs of _dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__ @ 0x1801200A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void dynamic_atexit_destructor_for__CPinnedPeopleList::s_registryLock__()
{
  DeleteCriticalSection(&CPinnedPeopleList::s_registryLock);
}
