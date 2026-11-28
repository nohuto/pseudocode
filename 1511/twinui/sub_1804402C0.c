/*
 * XREFs of sub_1804402C0 @ 0x1804402C0
 * Callers:
 *     sub_180441C70 @ 0x180441C70 (sub_180441C70.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18043DA84 @ 0x18043DA84 (sub_18043DA84.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804402C0(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+80h] [rbp+18h]

  v9 = (__int64 *)sub_18043F65C((__int64)&v7, a1);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = sub_18043F65C((__int64)v8, (__int64)v9);
  sub_18043DA84(v4 + 16, v5, a2);
  return sub_1800D9E60(v9);
}
