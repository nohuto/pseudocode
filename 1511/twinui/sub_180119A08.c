/*
 * XREFs of sub_180119A08 @ 0x180119A08
 * Callers:
 *     sub_1800A1E88 @ 0x1800A1E88 (sub_1800A1E88.c)
 * Callees:
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_180119A64 @ 0x180119A64 (sub_180119A64.c)
 *     sub_18013290C @ 0x18013290C (sub_18013290C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180119A08(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  __int64 *v5; // rax
  unsigned int v6; // ebx
  _BYTE v8[8]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]

  v9 = -2LL;
  v4 = dword_180760854;
  v5 = (__int64 *)sub_180119A64(v8, a4);
  v6 = sub_1800F16B0(0, 2, v4, 0, *v5, 0LL);
  sub_18013290C(v8);
  return v6;
}
