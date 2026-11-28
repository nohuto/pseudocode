/*
 * XREFs of sub_18025A850 @ 0x18025A850
 * Callers:
 *     sub_18023E930 @ 0x18023E930 (sub_18023E930.c)
 * Callees:
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18025AD40 @ 0x18025AD40 (sub_18025AD40.c)
 */

__int64 __fastcall sub_18025A850(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v4; // rbx
  __int64 v6; // rcx
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  sub_1800D466C(a1 + 2, &v8);
  LODWORD(v4) = sub_18025AD40(v6, &v4[44], a2, a3);
  sub_180133920(&v8);
  return (unsigned int)v4;
}
