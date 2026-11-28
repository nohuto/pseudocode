/*
 * XREFs of sub_1802F3864 @ 0x1802F3864
 * Callers:
 *     sub_1802EAFC0 @ 0x1802EAFC0 (sub_1802EAFC0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F3444 @ 0x1802F3444 (sub_1802F3444.c)
 *     sub_1802F404C @ 0x1802F404C (sub_1802F404C.c)
 */

__int64 __fastcall sub_1802F3864(__int64 a1, __int64 a2, __int64 *a3)
{
  int v5; // ebx
  __int64 *v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v10[2]; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+68h] [rbp+38h] BYREF
  __int64 v12; // [rsp+70h] [rbp+40h] BYREF
  __int64 v13; // [rsp+78h] [rbp+48h] BYREF

  v11 = a2;
  *a3 = 0LL;
  v12 = 0LL;
  sub_180008184(&v12);
  v5 = sub_1802F404C(a1, &v12);
  if ( v5 >= 0 )
  {
    v10[0] = v12;
    v6 = sub_1802F3444(&v13, v10, &v11);
    v7 = *v6;
    *v6 = 0LL;
    v8 = v13;
    v10[0] = v7;
    if ( v13 )
    {
      v13 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    }
    if ( v7 )
    {
      v5 = 0;
      *a3 = v7;
      v10[0] = 0LL;
    }
    else
    {
      v5 = -2147024882;
    }
    sub_180008184(v10);
  }
  sub_180008184(&v12);
  return (unsigned int)v5;
}
