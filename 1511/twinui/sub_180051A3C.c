/*
 * XREFs of sub_180051A3C @ 0x180051A3C
 * Callers:
 *     sub_180052380 @ 0x180052380 (sub_180052380.c)
 *     sub_1804FD7F4 @ 0x1804FD7F4 (sub_1804FD7F4.c)
 *     sub_1804FD92E @ 0x1804FD92E (sub_1804FD92E.c)
 * Callees:
 *     sub_180052040 @ 0x180052040 (sub_180052040.c)
 *     sub_1800B1F58 @ 0x1800B1F58 (sub_1800B1F58.c)
 */

__int64 __fastcall sub_180051A3C(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  sub_1800B1F58(a1 + 88);
  LOBYTE(v2) = 1;
  sub_180052040(a1 + 48, v2, 0LL);
  LOBYTE(v3) = 1;
  return sub_180052040(a1 + 16, v3, 0LL);
}
