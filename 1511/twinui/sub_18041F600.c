/*
 * XREFs of sub_18041F600 @ 0x18041F600
 * Callers:
 *     sub_180409154 @ 0x180409154 (sub_180409154.c)
 * Callees:
 *     sub_1800B7950 @ 0x1800B7950 (sub_1800B7950.c)
 *     sub_1800B7AE8 @ 0x1800B7AE8 (sub_1800B7AE8.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_180409D08 @ 0x180409D08 (sub_180409D08.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041F600(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8[3]; // [rsp+28h] [rbp-18h] BYREF
  int v9; // [rsp+58h] [rbp+18h] BYREF
  __int64 v10; // [rsp+60h] [rbp+20h] BYREF

  if ( !a2 )
    return 0LL;
  v10 = 0LL;
  v4 = sub_1800B7950(&v10, (__int64)&stru_18061F928, a2, 1);
  if ( v4 >= 0 )
  {
    v9 = 0;
    sub_1800B7AE8(v8, &v10);
    v8[1] = a1;
    v8[2] = (__int64)&v9;
    v4 = sub_180409D08(v6, v5, v7, (__int64)v8);
    sub_1800D9E60(v8);
    if ( v4 >= 0 )
      v4 = v9;
  }
  sub_1800D9E60(&v10);
  return (unsigned int)v4;
}
