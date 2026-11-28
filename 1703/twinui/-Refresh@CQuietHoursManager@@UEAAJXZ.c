/*
 * XREFs of ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180040680
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800407E0 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 * Callees:
 *     ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520 (-_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z.c)
 */

__int64 __fastcall CQuietHoursManager::Refresh(CQuietHoursManager *this)
{
  AcquireSRWLockExclusive((PSRWLOCK)&this->gap78);
  CQuietHoursManager::_RefreshInternal((CQuietHoursManager *)((char *)this - 80), 1);
  ReleaseSRWLockExclusive((PSRWLOCK)&this->gap78);
  return 0LL;
}
