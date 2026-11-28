/*
 * XREFs of USBPORT_Xdpc_InsertQueueDpc @ 0x1C0014C04
 * Callers:
 *     USBPORT_Xdpc_End @ 0x1C00121D0 (USBPORT_Xdpc_End.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D580 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0021390 (__security_check_cookie.c)
 */

BOOLEAN __fastcall USBPORT_Xdpc_InsertQueueDpc(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // di
  BOOLEAN inserted; // al
  int *v7; // rbx
  struct _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
    || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    return KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
  }
  inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
  v7 = *(int **)(a1 + 64);
  v4 = inserted;
  USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x4F444648u);
  ++v7[1520];
  return v4;
}
