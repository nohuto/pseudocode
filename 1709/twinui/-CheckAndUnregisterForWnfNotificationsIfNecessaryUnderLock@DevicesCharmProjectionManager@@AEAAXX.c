/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1803C1E10
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1803C2518 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x1803C3240 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801BDB30 (WPP_SF_.c)
 *     ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1803C410C (-UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ.c)
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  MiracastConnection *ptr; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Au, WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
  }
  if ( !this->_iStartupCount )
  {
    ptr = this->_spCurrentConnection.ptr_;
    if ( !ptr || ptr->IsInTerminalState(ptr) )
      DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(this);
  }
}
