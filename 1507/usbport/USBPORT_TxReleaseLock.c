/*
 * XREFs of USBPORT_TxReleaseLock @ 0x1C0036CB0
 * Callers:
 *     USBPORT_Core_iMapTransfer @ 0x1C000FA30 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0010190 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C00104E0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C0010E80 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C00121D0 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0012430 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0012660 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Enable @ 0x1C00159F0 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001B7E0 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001BE30 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001C090 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001C2F0 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C00308DC (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0030974 (USBPORT_Xdpc_Signal.c)
 * Callees:
 *     <none>
 */

void __fastcall USBPORT_TxReleaseLock(__int64 a1, __int64 a2, KIRQL a3)
{
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  USBPORT_ReleaseEpListLock(a1, a3);
}
