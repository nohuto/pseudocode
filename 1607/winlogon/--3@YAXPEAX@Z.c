/*
 * XREFs of ??3@YAXPEAX@Z @ 0x14002B000
 * Callers:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140001760 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140006EC0 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000E680 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x140017890 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14001BDC0 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14001E080 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??1RegDeleteStack@@QEAA@XZ @ 0x140038958 (--1RegDeleteStack@@QEAA@XZ.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x14003CE30 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_E?$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z @ 0x14004BFE0 (--_E-$_Func_base@_NPEAX_KPEAX_KIU_Nil@wistd@@U12@@wistd@@UEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x14006A5F0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x14006A650 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
