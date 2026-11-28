/*
 * XREFs of sub_1801DCD8C @ 0x1801DCD8C
 * Callers:
 *     sub_180205AD0 @ 0x180205AD0 (sub_180205AD0.c)
 *     sub_180205B60 @ 0x180205B60 (sub_180205B60.c)
 * Callees:
 *     sub_1800BEE78 @ 0x1800BEE78 (sub_1800BEE78.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CF278 @ 0x1800CF278 (sub_1800CF278.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

void __fastcall sub_1801DCD8C(__int64 a1, int a2, volatile signed __int32 *a3)
{
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  sub_1800D466C((RTL_SRWLOCK *)(a1 + 184), &v6);
  if ( a2 != *(_DWORD *)(a1 + 192)
    || a2 == 1 && !(unsigned int)sub_1800C113C(a3, *(volatile signed __int32 **)(a1 + 200)) )
  {
    *(_DWORD *)(a1 + 192) = a2;
    sub_1800CF278((__int64 *)(a1 + 200), (__int64)a3);
    sub_1800BEE78((_DWORD *)a1, a2, (__int64)a3);
  }
  sub_180133920(&v6);
}
