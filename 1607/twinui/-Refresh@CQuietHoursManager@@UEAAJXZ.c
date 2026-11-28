/*
 * XREFs of ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180108020
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1801081D0 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1801080E0 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::Refresh(RTL_SRWLOCK *this)
{
  AcquireSRWLockExclusive(this + 15);
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)&this[-10], 1);
  ReleaseSRWLockExclusive(this + 15);
  return 0LL;
}
