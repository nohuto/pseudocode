/*
 * XREFs of sub_180425B88 @ 0x180425B88
 * Callers:
 *     sub_1804257E8 @ 0x1804257E8 (sub_1804257E8.c)
 *     sub_1804258B0 @ 0x1804258B0 (sub_1804258B0.c)
 *     sub_18042FB00 @ 0x18042FB00 (sub_18042FB00.c)
 *     sub_180435BAC @ 0x180435BAC (sub_180435BAC.c)
 *     sub_1804385F0 @ 0x1804385F0 (sub_1804385F0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall sub_180425B88(__int64 *a1, char a2)
{
  sub_180008184(a1 + 3);
  sub_1800C57DC((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
