/*
 * XREFs of USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C00371CC
 * Callers:
 *     USBPORT_PassIrp @ 0x1C00083D0 (USBPORT_PassIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000B480 (USBPORT_PdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000C8D0 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000CAA0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_InvalidateController @ 0x1C001C990 (USBPORT_InvalidateController.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0020F54 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00321F0 (USBPORT_SurpriseRemoveDpc.c)
 *     USBPORT_SimulateInterruptDpc @ 0x1C003F110 (USBPORT_SimulateInterruptDpc.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D9A0 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_Core_UnlinkAndFreeIoRequest(__int64 a1, __int64 a2)
{
  USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a1 + 16), a2);
  return USBPORT_Core_FreeIoRequest(a1);
}
