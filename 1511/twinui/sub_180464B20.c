/*
 * XREFs of sub_180464B20 @ 0x180464B20
 * Callers:
 *     sub_18016B4D0 @ 0x18016B4D0 (sub_18016B4D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_180291CE4 @ 0x180291CE4 (sub_180291CE4.c)
 */

// Hidden C++ exception states: #wind=5
__int64 *__fastcall sub_180464B20(__int64 *a1, char a2)
{
  sub_180008184(a1 + 9);
  sub_180008184(a1 + 8);
  sub_180008184(a1 + 7);
  sub_180291CE4((__int64)(a1 + 2));
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
