/*
 * XREFs of sub_18037C82C @ 0x18037C82C
 * Callers:
 *     sub_18037AE60 @ 0x18037AE60 (sub_18037AE60.c)
 *     sub_18037AFD0 @ 0x18037AFD0 (sub_18037AFD0.c)
 *     sub_18037B0E0 @ 0x18037B0E0 (sub_18037B0E0.c)
 *     sub_18037B170 @ 0x18037B170 (sub_18037B170.c)
 * Callees:
 *     sub_18037DDDC @ 0x18037DDDC (sub_18037DDDC.c)
 */

__int64 __fastcall sub_18037C82C(__int64 a1)
{
  char v1; // al
  __int64 v2; // rcx

  v1 = sub_18037DDDC(a1);
  return sub_18004C034(v2, v1 != 0);
}
