/*
 * XREFs of ??3@YAXPEAX@Z @ 0x140029228
 * Callers:
 *     ??_ECGlobalStore@@UEAAPEAXI@Z @ 0x140004E00 (--_ECGlobalStore@@UEAAPEAXI@Z.c)
 *     ?DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ @ 0x140004E38 (-DeleteWinLogonActivity@CGlobalStore@@QEAAXXZ.c)
 *     ??_ECSession@@UEAAPEAXI@Z @ 0x140009010 (--_ECSession@@UEAAPEAXI@Z.c)
 *     ??_ECMachine@@UEAAPEAXI@Z @ 0x14000D140 (--_ECMachine@@UEAAPEAXI@Z.c)
 *     ??_ECUser@@UEAAPEAXI@Z @ 0x1400178C0 (--_ECUser@@UEAAPEAXI@Z.c)
 *     ??_ECDataStoreObject@@MEAAPEAXI@Z @ 0x140039910 (--_ECDataStoreObject@@MEAAPEAXI@Z.c)
 *     ??_EInProcEncryptHandle@@UEAAPEAXI@Z @ 0x1400584A0 (--_EInProcEncryptHandle@@UEAAPEAXI@Z.c)
 *     ??_GOutOfProcEncryptHandle@@UEAAPEAXI@Z @ 0x140058500 (--_GOutOfProcEncryptHandle@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free_0(Block);
}
