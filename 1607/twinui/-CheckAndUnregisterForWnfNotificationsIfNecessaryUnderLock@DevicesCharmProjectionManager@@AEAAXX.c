/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1804E044C
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1804E0B60 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x1804E1870 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x180293524 (WPP_SF_.c)
 *     ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1804E2698 (-UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ.c)
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  __int64 v2; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Au, &WPP_14ad5bb4bb4f3f116b868046357dce49_Traceguids);
  }
  if ( !*((_DWORD *)this + 10) )
  {
    v2 = *((_QWORD *)this + 12);
    if ( !v2 || (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2) )
      DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(this);
  }
}
