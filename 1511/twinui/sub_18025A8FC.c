/*
 * XREFs of sub_18025A8FC @ 0x18025A8FC
 * Callers:
 *     sub_180241A10 @ 0x180241A10 (sub_180241A10.c)
 *     sub_180241B20 @ 0x180241B20 (sub_180241B20.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_18025A8FC(__int64 a1, char a2)
{
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 16), &v4);
  *(_BYTE *)(a1 + 162) = a2;
  sub_180133920(&v4);
}
