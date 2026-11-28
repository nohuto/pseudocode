/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140028174
 * Callers:
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x1400091FC (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x14000BB90 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x14000E310 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x14000E510 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14000E860 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x1400387B0 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x140056E50 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140056EB0 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
