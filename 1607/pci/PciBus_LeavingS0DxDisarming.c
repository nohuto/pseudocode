/*
 * XREFs of PciBus_LeavingS0DxDisarming @ 0x1C000F5E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciBus_LeavingS0DxDisarming(_LIST_ENTRY *a1)
{
  ExInterlockedInsertTailList(a1[5].Blink + 73, a1 + 25, (PKSPIN_LOCK)&a1[5].Blink[76].Blink);
  KeSetEvent((PRKEVENT)&a1[5].Blink[83], 0, 0);
  return 2LL;
}
