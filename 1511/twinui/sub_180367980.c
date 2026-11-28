/*
 * XREFs of sub_180367980 @ 0x180367980
 * Callers:
 *     sub_180367AE0 @ 0x180367AE0 (sub_180367AE0.c)
 *     sub_18036A910 @ 0x18036A910 (sub_18036A910.c)
 *     sub_18036AA00 @ 0x18036AA00 (sub_18036AA00.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180367980(__int64 a1)
{
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 112));
  *(_BYTE *)(a1 + 152) = 1;
  *(_DWORD *)(a1 + 156) = GetCurrentThreadId();
  return 0LL;
}
