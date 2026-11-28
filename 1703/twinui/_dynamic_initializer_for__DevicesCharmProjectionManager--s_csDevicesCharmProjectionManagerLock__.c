/*
 * XREFs of _dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__ @ 0x1800057C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int dynamic_initializer_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__()
{
  InitializeCriticalSectionEx(&DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock.cs_, 0, 0);
  return atexit((void (__fastcall *)())dynamic_atexit_destructor_for__DevicesCharmProjectionManager::s_csDevicesCharmProjectionManagerLock__);
}
