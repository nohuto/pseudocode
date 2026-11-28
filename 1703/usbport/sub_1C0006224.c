/*
 * XREFs of sub_1C0006224 @ 0x1C0006224
 * Callers:
 *     sub_1C000F010 @ 0x1C000F010 (sub_1C000F010.c)
 * Callees:
 *     sub_1C0014520 @ 0x1C0014520 (sub_1C0014520.c)
 *     sub_1C0023240 @ 0x1C0023240 (sub_1C0023240.c)
 */

BOOLEAN __fastcall sub_1C0006224(__int64 a1, __int64 a2)
{
  BOOLEAN v4; // di
  BOOLEAN inserted; // al
  ULONG_PTR v7; // rbx
  _KDPC_WATCHDOG_INFORMATION WatchdogInformation; // [rsp+20h] [rbp-28h] BYREF

  if ( KeQueryDpcWatchdogInformation(&WatchdogInformation) < 0
    || WatchdogInformation.DpcWatchdogCount >= 50 * WatchdogInformation.DpcWatchdogLimit / 0x64 )
  {
    return KeInsertQueueDpc((PRKDPC)(a2 + 24), 0LL, 0LL);
  }
  inserted = KeInsertQueueDpc((PRKDPC)(a2 + 88), 0LL, 0LL);
  v7 = *(_QWORD *)(a1 + 64);
  v4 = inserted;
  sub_1C0014520(v7);
  ++*(_DWORD *)(v7 + 6080);
  return v4;
}
