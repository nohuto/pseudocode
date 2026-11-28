/*
 * XREFs of sub_180445D10 @ 0x180445D10
 * Callers:
 *     sub_180446B30 @ 0x180446B30 (sub_180446B30.c)
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 *     sub_180443D6C @ 0x180443D6C (sub_180443D6C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180445D10(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v7; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v9; // [rsp+80h] [rbp+18h]

  v9 = (__int64 *)sub_18043F65C((__int64)&v7, a1);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = sub_18043F65C((__int64)v8, (__int64)v9);
  sub_180443D6C(v4 + 16, v5, a2);
  return sub_1800D9E60(v9);
}
