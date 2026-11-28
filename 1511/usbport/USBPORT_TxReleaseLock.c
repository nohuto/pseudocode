/*
 * XREFs of USBPORT_TxReleaseLock @ 0x1C000AC0C
 * Callers:
 *     USBPORT_Xdpc_Enable @ 0x1C000AA30 (USBPORT_Xdpc_Enable.c)
 *     USBPORT_Core_iMapTransfer @ 0x1C0011EF0 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbIocDpc_Worker @ 0x1C00125D0 (USBPORT_Core_UsbIocDpc_Worker.c)
 *     USBPORT_Core_UsbMapDpc_Worker @ 0x1C0012920 (USBPORT_Core_UsbMapDpc_Worker.c)
 *     USBPORT_Core_UsbHcIntDpc_Worker @ 0x1C00132C0 (USBPORT_Core_UsbHcIntDpc_Worker.c)
 *     USBPORT_Xdpc_End @ 0x1C0014630 (USBPORT_Xdpc_End.c)
 *     USBPORT_Core_FlushCompletedAborts @ 0x1C0014890 (USBPORT_Core_FlushCompletedAborts.c)
 *     USBPORT_Core_iIrpCsqCompleteDoneTransfer @ 0x1C0014AC0 (USBPORT_Core_iIrpCsqCompleteDoneTransfer.c)
 *     USBPORT_Xdpc_Worker_HcIntDpc @ 0x1C001C760 (USBPORT_Xdpc_Worker_HcIntDpc.c)
 *     USBPORT_Xdpc_Worker_MapDpc @ 0x1C001CE60 (USBPORT_Xdpc_Worker_MapDpc.c)
 *     USBPORT_Xdpc_Worker_IocDpc @ 0x1C001D0C0 (USBPORT_Xdpc_Worker_IocDpc.c)
 *     USBPORT_Xdpc_Worker_DoneDpc @ 0x1C001D320 (USBPORT_Xdpc_Worker_DoneDpc.c)
 *     USBPORT_Xdpc_Disable @ 0x1C0031BE4 (USBPORT_Xdpc_Disable.c)
 *     USBPORT_Xdpc_Signal @ 0x1C0031C7C (USBPORT_Xdpc_Signal.c)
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
