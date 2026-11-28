/*
 * XREFs of ?_StartTimer@CPrivacyUIController@@AEAAXXZ @ 0x1804A26A8
 * Callers:
 *     ?_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ @ 0x1804A24E0 (-_OnLockUIChangesTimeout@CPrivacyUIController@@AEAAXXZ.c)
 *     ?_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ @ 0x1804A286C (-_TryTriggerPrivacyUINotificationWithLock@CPrivacyUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z @ 0x18049D77C (-_ComputeNotificationDuration@@YAKW4NotificationDurationType@@@Z.c)
 */

void __fastcall CPrivacyUIController::_StartTimer(CPrivacyUIController *this)
{
  int v2; // eax
  _TP_TIMER *ptpTimer; // rcx
  _FILETIME ftExpireTime; // [rsp+30h] [rbp+8h] BYREF

  this->_fNotificationInProgress = 1;
  v2 = _ComputeNotificationDuration(MtcUIOff);
  ptpTimer = this->_ptpTimer;
  ftExpireTime = (_FILETIME)(-10000LL * (unsigned int)(v2 + 1000));
  SetThreadpoolTimer(ptpTimer, &ftExpireTime, 0, 0);
}
