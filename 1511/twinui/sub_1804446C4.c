/*
 * XREFs of sub_1804446C4 @ 0x1804446C4
 * Callers:
 *     sub_180446860 @ 0x180446860 (sub_180446860.c)
 * Callees:
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18043F544 @ 0x18043F544 (sub_18043F544.c)
 *     sub_18044485C @ 0x18044485C (sub_18044485C.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_6 @ 0x180444BC0 (-current_exception@std@@YA-AVexception_ptr@1@XZ_6.c)
 *     sub_180445B00 @ 0x180445B00 (sub_180445B00.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804446C4(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rcx
  unsigned int v6; // ebx
  __int64 *v8; // [rsp+28h] [rbp-48h]
  _BYTE v9[24]; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v11[2]; // [rsp+60h] [rbp-10h] BYREF

  v8 = (__int64 *)std::current_exception(v9, a1);
  a5 = 0LL;
  sub_18043F544((__int64)v10, (__int64)v8);
  sub_1800B7AE8(v11, &a5);
  v11[1] = 0LL;
  v6 = sub_18044485C(v5, v10);
  sub_180445B00(v10);
  sub_1800D9E60(&a5);
  sub_1800D9E60(v8);
  return v6;
}
