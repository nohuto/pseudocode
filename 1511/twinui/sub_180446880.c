/*
 * XREFs of sub_180446880 @ 0x180446880
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_180441980 @ 0x180441980 (sub_180441980.c)
 *     sub_180444314 @ 0x180444314 (sub_180444314.c)
 *     sub_1804444C8 @ 0x1804444C8 (sub_1804444C8.c)
 *     sub_180444524 @ 0x180444524 (sub_180444524.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_5 @ 0x180444B9C (-current_exception@std@@YA-AVexception_ptr@1@XZ_5.c)
 *     sub_180444F28 @ 0x180444F28 (sub_180444F28.c)
 *     sub_180444F7C @ 0x180444F7C (sub_180444F7C.c)
 *     sub_180445B28 @ 0x180445B28 (sub_180445B28.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180446880(__int64 a1)
{
  unsigned int v1; // ebx
  volatile signed __int64 **v2; // rax
  __int64 v3; // rbx
  volatile signed __int64 *v4; // rcx
  __int64 v5; // rax
  volatile signed __int64 *v6; // rcx
  __int64 v8[3]; // [rsp+28h] [rbp-58h] BYREF
  __int64 v9[4]; // [rsp+40h] [rbp-40h] BYREF
  _BYTE v10[32]; // [rsp+60h] [rbp-20h] BYREF
  volatile signed __int64 *v11; // [rsp+A0h] [rbp+20h] BYREF
  volatile signed __int64 *v12; // [rsp+A8h] [rbp+28h] BYREF
  volatile signed __int64 *v13; // [rsp+B0h] [rbp+30h] BYREF
  volatile signed __int64 *v14; // [rsp+B8h] [rbp+38h] BYREF

  sub_180444314(&v11, (_QWORD *)(a1 + 16));
  if ( v11 )
  {
    v13 = v11;
    v2 = sub_1804444C8(&v12, &v13);
    v3 = (__int64)*v2;
    v14 = *v2;
    *v2 = 0LL;
    v4 = v12;
    if ( v12 )
    {
      v12 = 0LL;
      sub_18028DAC0(v4);
    }
    if ( v3 )
    {
      std::current_exception((__int64)v8);
      sub_180444F7C((__int64)v9, (__int64)v8, (__int64 *)&v11);
      v12 = (volatile signed __int64 *)v10;
      v5 = sub_180444F28((__int64)v10, (__int64)v9);
      v1 = sub_180444524(v5, v3);
      sub_180445B28(v9);
      sub_1800D9E60(v8);
    }
    else
    {
      v1 = -2147024882;
    }
    sub_180008184((__int64 *)&v14);
  }
  else
  {
    v1 = -2147024882;
  }
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    sub_180441980(v6);
  }
  return v1;
}
