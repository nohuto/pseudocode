/*
 * XREFs of sub_1802E99C0 @ 0x1802E99C0
 * Callers:
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802E9284 @ 0x1802E9284 (sub_1802E9284.c)
 *     sub_1802F27D0 @ 0x1802F27D0 (sub_1802F27D0.c)
 */

__int64 __fastcall sub_1802E99C0(__int64 a1, __int64 a2, unsigned int a3, _QWORD *a4)
{
  _QWORD *v5; // rbx
  int v6; // r14d
  __int64 v7; // rsi
  _QWORD *v8; // rax
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v11; // [rsp+70h] [rbp+38h] BYREF
  __int64 v12; // [rsp+78h] [rbp+40h] BYREF
  unsigned int v13; // [rsp+80h] [rbp+48h] BYREF
  _QWORD *v14; // [rsp+88h] [rbp+50h] BYREF

  v13 = a3;
  v12 = a2;
  v11 = a1;
  *a4 = 0LL;
  sub_1802E9284((__int64 *)&v14, &v11, &v12, &v13);
  v5 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    sub_180008184((__int64 *)&v14);
    v10[0] = (__int64)v5;
    v6 = sub_1802F27D0(&v14, v10);
    if ( v6 >= 0 )
    {
      v7 = (__int64)v14;
      if ( (_QWORD *)v5[7] != v14 )
      {
        if ( v14 )
          (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
        v10[0] = v5[7];
        v5[7] = v7;
        sub_180008184(v10);
      }
      v8 = v5;
      v5 = 0LL;
      *a4 = v8;
    }
    sub_180008184((__int64 *)&v14);
    if ( v5 )
      (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
