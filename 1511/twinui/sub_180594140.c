/*
 * XREFs of sub_180594140 @ 0x180594140
 * Callers:
 *     sub_180594D54 @ 0x180594D54 (sub_180594D54.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 *     sub_180594284 @ 0x180594284 (sub_180594284.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_180594140(__int64 a1, int a2, int a3, ...)
{
  __int64 *v5; // rax
  unsigned int v6; // ebx
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  v5 = (__int64 *)sub_180594284((volatile signed __int32 **)va);
  v6 = sub_1800F16B0(3, a2, a3, 0, *v5, 0LL);
  sub_18013290C((volatile signed __int32 **)va);
  return v6;
}
