/*
 * XREFs of sub_180449EB0 @ 0x180449EB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_18028DAC0 @ 0x18028DAC0 (sub_18028DAC0.c)
 *     sub_18043F65C @ 0x18043F65C (sub_18043F65C.c)
 *     sub_18044846C @ 0x18044846C (sub_18044846C.c)
 *     sub_1804484C8 @ 0x1804484C8 (sub_1804484C8.c)
 *     sub_1804485F4 @ 0x1804485F4 (sub_1804485F4.c)
 *     ?current_exception@std@@YA?AVexception_ptr@1@XZ_8 @ 0x180448A00 (-current_exception@std@@YA-AVexception_ptr@1@XZ_8.c)
 *     sub_180448D04 @ 0x180448D04 (sub_180448D04.c)
 *     sub_18044939C @ 0x18044939C (sub_18044939C.c)
 *     sub_180449C70 @ 0x180449C70 (sub_180449C70.c)
 *     sub_180449C9C @ 0x180449C9C (sub_180449C9C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180449EB0(__int64 a1, __int64 a2)
{
  int v3; // ebx
  volatile signed __int64 *v4; // rdi
  volatile signed __int64 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 v10[2]; // [rsp+20h] [rbp-39h] BYREF
  __int64 v11[3]; // [rsp+30h] [rbp-29h] BYREF
  __int64 v12[3]; // [rsp+48h] [rbp-11h] BYREF
  volatile signed __int64 *v13; // [rsp+60h] [rbp+7h] BYREF
  _BYTE v14[72]; // [rsp+68h] [rbp+Fh] BYREF
  volatile signed __int64 *v15; // [rsp+C0h] [rbp+67h] BYREF
  __int64 v16; // [rsp+C8h] [rbp+6Fh] BYREF
  volatile signed __int64 *v17; // [rsp+D0h] [rbp+77h] BYREF
  volatile signed __int64 *v18; // [rsp+D8h] [rbp+7Fh] BYREF

  v16 = a2;
  v10[1] = -2LL;
  v15 = 0LL;
  sub_180449C9C(&v15);
  v3 = sub_1804484C8((__int64 *)&v15, (_QWORD *)(a1 + 40), (unsigned int *)(a1 + 36), &v16);
  if ( v3 >= 0 )
  {
    v4 = v15;
    v18 = v15;
    v5 = sub_18044846C(&v17, &v18);
    v6 = (__int64)*v5;
    v10[0] = (__int64)*v5;
    *v5 = 0LL;
    v7 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      sub_18028DAC0(v7);
    }
    if ( v6 )
    {
      std::current_exception((__int64)v11);
      sub_18043F65C((__int64)v12, (__int64)v11);
      v13 = v4;
      sub_180449C70((__int64 *)&v13);
      v17 = (volatile signed __int64 *)v14;
      v8 = sub_180448D04((__int64)v14, (__int64)v12);
      v3 = sub_1804485F4(v8, v6);
      sub_18044939C(v12);
      sub_1800D9E60(v11);
    }
    else
    {
      v3 = -2147024882;
    }
    sub_180008184(v10);
  }
  sub_180449C9C(&v15);
  return (unsigned int)v3;
}
