/*
 * XREFs of sub_1805940CC @ 0x1805940CC
 * Callers:
 *     sub_180594D54 @ 0x180594D54 (sub_180594D54.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180594220 @ 0x180594220 (sub_180594220.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1805940CC(__int64 a1, int a2, int a3, __int64 a4)
{
  __int64 *v6; // rax
  unsigned int v7; // ebx
  volatile signed __int32 *v9[3]; // [rsp+30h] [rbp-18h] BYREF

  v9[1] = (volatile signed __int32 *)-2LL;
  v6 = (__int64 *)sub_180594220(v9, a4);
  v7 = sub_1800F16B0(3, a2, a3, 0, *v6, 0LL);
  sub_18013290C(v9);
  return v7;
}
