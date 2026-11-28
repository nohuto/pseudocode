/*
 * XREFs of sub_1804E3B14 @ 0x1804E3B14
 * Callers:
 *     sub_1800DAE08 @ 0x1800DAE08 (sub_1800DAE08.c)
 *     sub_180173A3B @ 0x180173A3B (sub_180173A3B.c)
 *     sub_1804E33CC @ 0x1804E33CC (sub_1804E33CC.c)
 *     sub_1804E3515 @ 0x1804E3515 (sub_1804E3515.c)
 * Callees:
 *     sub_1804E2708 @ 0x1804E2708 (sub_1804E2708.c)
 */

void __fastcall sub_1804E3B14(__int64 a1, __int64 *a2)
{
  sub_1804E2708(a1, a2 + 4);
  operator delete(a2);
}
