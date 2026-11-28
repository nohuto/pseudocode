/*
 * XREFs of USBPORT_Core_UnlinkAndFreeIoRequest @ 0x1C0004CD8
 * Callers:
 *     USBPORT_PassIrp @ 0x1C000A340 (USBPORT_PassIrp.c)
 *     USBPORT_PdoPnP @ 0x1C000D3F0 (USBPORT_PdoPnP.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000E8B4 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Ev_Rh_IntrEp_Dpc @ 0x1C000EA10 (USBPORT_Ev_Rh_IntrEp_Dpc.c)
 *     USBPORT_InvalidateController @ 0x1C001DB00 (USBPORT_InvalidateController.c)
 *     USBPORT_DispatchSystemControl @ 0x1C00207B4 (USBPORT_DispatchSystemControl.c)
 *     USBPORT_SurpriseRemoveDpc @ 0x1C00334F0 (USBPORT_SurpriseRemoveDpc.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C000D310 (USBPORT_Core_GetIoRequestFromObject.c)
 */

__int64 __fastcall USBPORT_Core_UnlinkAndFreeIoRequest(__int64 a1, __int64 a2)
{
  USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(a1 + 16), a2);
  return USBPORT_Core_FreeIoRequest(a1);
}
