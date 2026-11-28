/*
 * XREFs of sub_180008330 @ 0x180008330
 * Callers:
 *     sub_180008210 @ 0x180008210 (sub_180008210.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800FC5B0 @ 0x1800FC5B0 (sub_1800FC5B0.c)
 */

__int64 __fastcall sub_180008330(__int64 a1, char a2)
{
  sub_180008184((__int64 *)(a1 + 568));
  sub_180008184((__int64 *)(a1 + 560));
  sub_180008184((__int64 *)(a1 + 552));
  sub_180008184((__int64 *)(a1 + 544));
  sub_180008184((__int64 *)(a1 + 536));
  sub_1800FC5B0(a1 + 528);
  sub_180008184((__int64 *)(a1 + 520));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
