/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1804E2698
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1804E044C (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 * Callees:
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  if ( *((_QWORD *)this + 10) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Cu, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      *((_QWORD *)this + 10),
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    *((_QWORD *)this + 10) = 0LL;
  }
}
