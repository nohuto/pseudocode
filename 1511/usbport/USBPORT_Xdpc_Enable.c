/*
 * XREFs of USBPORT_Xdpc_Enable @ 0x1C000AA30
 * Callers:
 *     USBPORT_XdpcEnableAll @ 0x1C000A8D0 (USBPORT_XdpcEnableAll.c)
 * Callees:
 *     USBPORT_Core_IncIoRequestCount @ 0x1C000A938 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_Xdpc_iSetState @ 0x1C000C8EC (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C000FAD0 (USBPORT_AssertSig.c)
 *     USBPORT_TxAcquireLock @ 0x1C0016D58 (USBPORT_TxAcquireLock.c)
 */

__int64 __fastcall USBPORT_Xdpc_Enable(__int64 a1, ULONG_PTR a2)
{
  char v4; // si
  __int64 v5; // r8
  ULONG_PTR v6; // rdx
  __int64 v7; // rcx

  USBPORT_AssertSig(a2);
  v4 = USBPORT_TxAcquireLock(a1, a2);
  v6 = a2;
  v7 = a1;
  if ( *(_DWORD *)(a2 + 316) == 7 )
  {
    USBPORT_Xdpc_iSetState(a1, a2, 1LL, 1LL);
    USBPORT_Core_IncIoRequestCount(a1, a2 + 240, a2, 1668310104, 0);
    v6 = a2;
    v7 = a1;
  }
  LOBYTE(v5) = v4;
  return USBPORT_TxReleaseLock(v7, v6, v5);
}
