/*
 * XREFs of sub_180234274 @ 0x180234274
 * Callers:
 *     sub_180173685 @ 0x180173685 (sub_180173685.c)
 * Callees:
 *     sub_1802358AC @ 0x1802358AC (sub_1802358AC.c)
 */

void __fastcall sub_180234274(void **a1)
{
  sub_1802358AC(a1);
  operator delete(*a1);
}
