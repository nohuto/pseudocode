/*
 * XREFs of ?IsAppRegistered@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAI@Z @ 0x18052C1F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 CLockScreenApplicationManagerBase::IsAppRegistered()
{
  return CLockScreenApplicationManagerBase::_FindAppOrder();
}
