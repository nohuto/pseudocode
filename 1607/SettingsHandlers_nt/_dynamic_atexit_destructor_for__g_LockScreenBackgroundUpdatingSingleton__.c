/*
 * XREFs of _dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__ @ 0x180047A10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__g_LockScreenBackgroundUpdatingSingleton__()
{
  return SystemSettings::DataModel::CSingletonHelper<bool>::~CSingletonHelper<bool>((__int64)&g_LockScreenBackgroundUpdatingSingleton);
}
