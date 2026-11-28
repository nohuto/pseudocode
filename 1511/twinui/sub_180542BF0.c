/*
 * XREFs of sub_180542BF0 @ 0x180542BF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180545F8C @ 0x180545F8C (sub_180545F8C.c)
 *     sub_180547690 @ 0x180547690 (sub_180547690.c)
 */

__int64 __fastcall sub_180542BF0(_QWORD *a1)
{
  const WCHAR *v1; // rdi
  HWND *v2; // rsi

  v1 = (const WCHAR *)a1[11];
  v2 = (HWND *)a1[9];
  if ( (int)sub_180547690(v1) >= 0 && !PostMessageW(*v2, 0x409u, 0LL, 0LL) )
    sub_1800B1F90();
  sub_180545F8C(a1[9], v1, a1[10]);
  return 0LL;
}
