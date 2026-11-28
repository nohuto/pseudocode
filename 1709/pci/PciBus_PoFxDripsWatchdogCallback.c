/*
 * XREFs of PciBus_PoFxDripsWatchdogCallback @ 0x1C000A440
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall PciBus_PoFxDripsWatchdogCallback(_LIST_ENTRY *a1)
{
  ExInterlockedInsertTailList(a1[5].Blink + 77, a1 + 31, (PKSPIN_LOCK)&a1[5].Blink[78].Blink);
  return KeSetEvent((PRKEVENT)&a1[5].Blink[92].Blink, 0, 0);
}
