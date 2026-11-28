/*
 * XREFs of sub_18036CF80 @ 0x18036CF80
 * Callers:
 *     sub_180368470 @ 0x180368470 (sub_180368470.c)
 *     sub_180368520 @ 0x180368520 (sub_180368520.c)
 *     sub_18036CBC0 @ 0x18036CBC0 (sub_18036CBC0.c)
 * Callees:
 *     sub_18036C250 @ 0x18036C250 (sub_18036C250.c)
 */

__int64 __fastcall sub_18036CF80(__int64 a1)
{
  *(_DWORD *)(a1 + 156) = 0;
  sub_18036C250(a1 - 16, 1);
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  return 0LL;
}
