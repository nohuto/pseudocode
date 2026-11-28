/*
 * XREFs of sub_180449588 @ 0x180449588
 * Callers:
 *     sub_18044A060 @ 0x18044A060 (sub_18044A060.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 *     sub_180447FA0 @ 0x180447FA0 (sub_180447FA0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180449588(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+80h] [rbp+18h]

  v9 = (__int64 *)sub_18043F65C((__int64)&v7, a1);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = sub_18043F65C((__int64)v8, (__int64)v9);
  sub_180447FA0(v4 + 24, v5, a2);
  return sub_1800D9E60(v9);
}
