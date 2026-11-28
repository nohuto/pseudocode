/*
 * XREFs of sub_180551658 @ 0x180551658
 * Callers:
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 *     sub_180551050 @ 0x180551050 (sub_180551050.c)
 *     sub_180551854 @ 0x180551854 (sub_180551854.c)
 *     sub_1805A1B98 @ 0x1805A1B98 (sub_1805A1B98.c)
 *     sub_1805AB0BC @ 0x1805AB0BC (sub_1805AB0BC.c)
 *     sub_1805B35A0 @ 0x1805B35A0 (sub_1805B35A0.c)
 *     sub_1805BB7A8 @ 0x1805BB7A8 (sub_1805BB7A8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1805513D4 @ 0x1805513D4 (sub_1805513D4.c)
 */

char __fastcall sub_180551658(unsigned int *a1)
{
  LARGE_INTEGER v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+28h] [rbp-20h]
  __int64 v5; // [rsp+30h] [rbp-18h]

  v3.QuadPart = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  sub_1800C57DC((__int64)&v3);
  v4 = -1LL;
  v5 = -1LL;
  LOBYTE(a1) = (int)sub_1805513D4(a1, (__int64)&xmmword_1805F7290, &v3) >= 0;
  sub_1800C57DC((__int64)&v3);
  return (char)a1;
}
