/*
 * XREFs of sub_180409D08 @ 0x180409D08
 * Callers:
 *     sub_18041F600 @ 0x18041F600 (sub_18041F600.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_18040A150 @ 0x18040A150 (sub_18040A150.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180409D08(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 *v4; // rax
  unsigned int v5; // ebx
  volatile signed __int32 *v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[1] = (volatile signed __int32 *)-2LL;
  v4 = (__int64 *)sub_18040A150(v7, a4);
  v5 = sub_1800F16B0(0, 32, 0, 0, *v4, 0LL);
  sub_18013290C(v7);
  return v5;
}
