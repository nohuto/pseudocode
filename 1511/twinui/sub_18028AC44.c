/*
 * XREFs of sub_18028AC44 @ 0x18028AC44
 * Callers:
 *     sub_18028AB2B @ 0x18028AB2B (sub_18028AB2B.c)
 * Callees:
 *     sub_18028BFE4 @ 0x18028BFE4 (sub_18028BFE4.c)
 */

void __fastcall sub_18028AC44(void **a1)
{
  sub_18028BFE4(a1);
  operator delete(*a1);
}
