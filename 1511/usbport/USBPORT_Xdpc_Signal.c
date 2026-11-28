/*
 * XREFs of USBPORT_Xdpc_Signal @ 0x1C0031C7C
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001000 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000C710 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_TxAcquireLock @ 0x1C0016D58 (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Xdpc_Signal(__int64 a1, _DWORD *a2)
{
  KIRQL v4; // bl

  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  USBPORT_Xdpc_iSignal(a1, a2);
  return USBPORT_TxReleaseLock(a1, (__int64)a2, v4);
}
