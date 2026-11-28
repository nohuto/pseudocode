/*
 * XREFs of USBPORT_TxReleaseLock @ 0x1C000AFD0
 * Callers:
 *     USBPORT_Xdpc_Enable @ 0x1C000AE00 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C0011380 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C00122A0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C0012500 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C0012850 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012AB0 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C0013450 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00136B0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C0014A20 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014C80 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0014EB0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0015590 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031828 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C00318C0 (USBPORT_Xdpc_Signal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_TxReleaseLock(__int64 a1, __int64 a2, char a3)
{
  if ( a2 )
    *(_DWORD *)(a2 + 296) = 0;
  LOBYTE(a2) = a3;
  return USBPORT_ReleaseEpListLock(a1, a2);
}
