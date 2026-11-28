/*
 * XREFs of ?StopUserPresencePolling@CUser@@QEAAXXZ @ 0x140001B10
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001250 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004450 (-WLGeneric_NotifyEndShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140041250 (-WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004A6F0 (-WLGeneric_Logged_On_Disconnected_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ @ 0x14001DDC4 (-StopWinlogonRegistryKeyListener@CUser@@QEAAXXZ.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E6F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 */

void __fastcall CUser::StopUserPresencePolling(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi

  v1 = this + 57;
  AcquireSRWLockExclusive(this + 57);
  CUser::StopWinlogonRegistryKeyListener((CUser *)this);
  HIDWORD(this[69].Ptr) = 0;
  CUser::StopUserPresencePollingUnderLock((CUser *)this);
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
