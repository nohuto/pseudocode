/*
 * XREFs of sub_1802449E0 @ 0x1802449E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1802449E0(RTL_SRWLOCK *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rcx
  RTL_SRWLOCK *v7; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  sub_1800D466C(a1 + 72, &v7);
  v5 = (__int64)&a1[74];
  if ( a2 )
    v4 = sub_1800C58B0(v5, a2, 0xFFFFFFFFFFFFFFFFuLL);
  else
    sub_1800C57DC(v5);
  sub_180133920(&v7);
  return v4;
}
