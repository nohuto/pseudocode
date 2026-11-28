/*
 * XREFs of USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C001E2C0
 * Callers:
 *     USBPORT_PassIrp @ 0x1C000A718 (USBPORT_PassIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000BC20 (USBPORT_PdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000F3E0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000F540 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_InvalidateController @ 0x1C001E150 (USBPORT_InvalidateController.c)
 *     USBPORT_DispatchSystemControl @ 0x1C0020F84 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C0033140 (USBPORT_SurpriseRemoveDpc.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000CB90 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_Core_UnlinkAndFreeIoRequest(__int64 a1, __int64 a2)
{
  USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a1 + 16), a2);
  return USBPORT_Core_FreeIoRequest(a1);
}
