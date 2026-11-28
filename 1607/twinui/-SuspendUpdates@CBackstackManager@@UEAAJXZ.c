/*
 * XREFs of ?SuspendUpdates@CBackstackManager@@UEAAJXZ @ 0x1802EC800
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ @ 0x1802EC340 (-EnsureVisibleAppTimestamps@CBackstackManager@@UEAAJXZ.c)
 */

__int64 __fastcall CBackstackManager::SuspendUpdates(CBackstackManager *this)
{
  ++*((_DWORD *)this + 18);
  CBackstackManager::EnsureVisibleAppTimestamps((IUnknown **)this);
  return 0LL;
}
