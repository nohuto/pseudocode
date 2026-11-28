/*
 * XREFs of USBPORT_Xdpc_Signal @ 0x1C00318C0
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001000 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_TxAcquireLock @ 0x1C000AE8C (USBPORT_TxAcquireLock.c)
 *     USBPORT_Xdpc_iSignal @ 0x1C000E560 (USBPORT_Xdpc_iSignal.c)
 */

__int64 __fastcall USBPORT_Xdpc_Signal(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // bl

  v4 = USBPORT_TxAcquireLock(a1, a2);
  USBPORT_Xdpc_iSignal(a1, a2);
  return USBPORT_TxReleaseLock(a1, a2, v4);
}
