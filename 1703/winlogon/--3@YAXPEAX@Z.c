/*
 * XREFs of ??3@YAXPEAX@Z @ 0x14002AE0C
 * Callers:
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14000B7A0 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000F780 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140010940 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140011EE0 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ?StopUserPresencePollingUnderLock@CUser@@AEAAXXZ @ 0x14001E6F0 (-StopUserPresencePollingUnderLock@CUser@@AEAAXXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140020400 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ?DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ @ 0x140038D58 (-DeleteGlobalTraceLoggingActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14003D4B0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_ETraceLoggingProvider@wil@@MEAAPEAXI@Z @ 0x1400454F0 (--_ETraceLoggingProvider@wil@@MEAAPEAXI@Z.c)
 *     ??_E?$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z @ 0x140051680 (--_E-$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x14006FE10 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x14006FE70 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
