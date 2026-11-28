/*
 * XREFs of sub_18025ABF4 @ 0x18025ABF4
 * Callers:
 *     sub_180241C40 @ 0x180241C40 (sub_180241C40.c)
 *     sub_180245A40 @ 0x180245A40 (sub_180245A40.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025ABF4(__int64 a1, char a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), &v4);
  *(_BYTE *)(a1 + 163) = a2;
  sub_180133920(&v4);
}
