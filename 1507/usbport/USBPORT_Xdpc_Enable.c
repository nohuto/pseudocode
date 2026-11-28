/*
 * XREFs of USBPORT_Xdpc_Enable @ 0x1C00159F0
 * Callers:
 *     USBPORT_XdpcEnableAll @ 0x1C0015B7C (USBPORT_XdpcEnableAll.c)
 * Callees:
 *     USBPORT_Xdpc_iSetState @ 0x1C000A35C (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0014B90 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_TxAcquireLock @ 0x1C001545C (USBPORT_TxAcquireLock.c)
 *     USBPORT_Core_IncIoRequestCount @ 0x1C0015A84 (USBPORT_Core_IncIoRequestCount.c)
 *     USBPORT_TxReleaseLock @ 0x1C0036CB0 (USBPORT_TxReleaseLock.c)
 */

void __fastcall USBPORT_Xdpc_Enable(__int64 a1, int *a2)
{
  KIRQL v4; // al
  __int64 v5; // r8
  KIRQL v6; // si

  USBPORT_AssertSig((ULONG_PTR)a2, a2[4], 0x63706458u);
  v4 = USBPORT_TxAcquireLock(a1, (__int64)a2);
  v6 = v4;
  if ( a2[79] == 7 )
  {
    USBPORT_Xdpc_iSetState(a1, (__int64)a2, 1, 1);
    USBPORT_Core_IncIoRequestCount(a1, (_DWORD)a2 + 240, (_DWORD)a2, 1668310104, 0);
    a2[74] = 0;
    USBPORT_ReleaseEpListLock(a1, v6);
  }
  else
  {
    LOBYTE(v5) = v4;
    USBPORT_TxReleaseLock(a1, a2, v5);
  }
}
