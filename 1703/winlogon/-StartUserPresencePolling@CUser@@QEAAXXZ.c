/*
 * XREFs of ?StartUserPresencePolling@CUser@@QEAAXXZ @ 0x14002ADBC
 * Callers:
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140016820 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z @ 0x1400419F0 (-WLGeneric_DelayLock_Exit@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400425A0 (-WLGeneric_PostUnlockActions_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004AA10 (-WLGeneric_Logged_On_Reconnect_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ @ 0x14001DE2C (-StartWinlogonRegistryKeyListener@CUser@@QEAAKXZ.c)
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E330 (-StartUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 */

void __fastcall CUser::StartUserPresencePolling(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx

  v1 = this + 57;
  AcquireSRWLockExclusive(this + 57);
  CUser::StartUserPresencePollingUnderLock((CUser *)this);
  if ( HIDWORD(this[69].Ptr) == 1 )
    CUser::StartWinlogonRegistryKeyListener((CUser *)this);
  if ( v1 )
    ReleaseSRWLockExclusive(v1);
}
