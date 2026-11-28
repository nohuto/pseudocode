/*
 * XREFs of USBPORT_Xdpc_Signal @ 0x1C0030974
 * Callers:
 *     USBPORT_DM_TimerDpc @ 0x1C0001000 (USBPORT_DM_TimerDpc.c)
 * Callees:
 *     USBPORT_Xdpc_iSignal @ 0x1C000A1B0 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Xdpc_Signal(__int64 a1, ULONG_PTR a2)
{
  KIRQL v4; // bl
  __int64 v5; // r8

  v4 = USBPORT_TxAcquireLock(a1, a2);
  USBPORT_Xdpc_iSignal(a1, a2);
  LOBYTE(v5) = v4;
  return USBPORT_TxReleaseLock(a1, a2, v5);
}
