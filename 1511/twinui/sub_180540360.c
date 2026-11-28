/*
 * XREFs of sub_180540360 @ 0x180540360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18053FB24 @ 0x18053FB24 (sub_18053FB24.c)
 */

void __fastcall sub_180540360(__int64 a1)
{
  RTL_SRWLOCK *v2; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(*(_QWORD *)(a1 + 16) + 88LL), &v2);
  sub_18053FB24((unsigned int *)(a1 + 24));
  sub_180133920(&v2);
}
