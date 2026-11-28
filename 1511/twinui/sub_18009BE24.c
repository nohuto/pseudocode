/*
 * XREFs of sub_18009BE24 @ 0x18009BE24
 * Callers:
 *     sub_18009BD20 @ 0x18009BD20 (sub_18009BD20.c)
 *     sub_18028E4F0 @ 0x18028E4F0 (sub_18028E4F0.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_18009BE24(__int64 a1, char a2)
{
  char v5; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C(a1 + 128, &v5);
  *(_BYTE *)(a1 + 120) = a2;
  return sub_180133920(&v5);
}
