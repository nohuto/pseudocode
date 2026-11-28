/*
 * XREFs of sub_180279560 @ 0x180279560
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E327C @ 0x1801E327C (sub_1801E327C.c)
 *     sub_1801E32A4 @ 0x1801E32A4 (sub_1801E32A4.c)
 *     sub_18027A3BC @ 0x18027A3BC (sub_18027A3BC.c)
 *     sub_18027A77C @ 0x18027A77C (sub_18027A77C.c)
 */

__int64 __fastcall sub_180279560(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rdi
  __int64 v9; // rcx
  double v10; // xmm0_8
  _QWORD *v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rdi
  _QWORD *v16; // [rsp+20h] [rbp-59h] BYREF
  __int64 v17; // [rsp+28h] [rbp-51h] BYREF
  __int64 v18; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v19[2]; // [rsp+38h] [rbp-41h] BYREF
  _QWORD v20[3]; // [rsp+48h] [rbp-31h] BYREF
  _BYTE v21[64]; // [rsp+60h] [rbp-19h] BYREF

  sub_1801E32A4(v20, a1 - 16);
  LOBYTE(v6) = 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 168LL))(a1, v6);
  if ( v7 >= 0 )
  {
    v17 = 0LL;
    sub_180008184(&v17);
    v7 = sub_18027A3BC(a1 - 16, a2, &v17, a3);
    if ( v7 >= 0 )
    {
      v16 = 0LL;
      v8 = *(_QWORD *)(a1 + 440);
      sub_180008184((__int64 *)&v16);
      v7 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v8 + 152LL))(v8, &v16);
      if ( v7 >= 0 )
      {
        v10 = a2 == 17 ? 1.5 : 1.100000023841858;
        v11 = v16;
        v12 = *v16;
        v13 = sub_18027A77C(v9, v21, (unsigned int)(int)(float)((float)*(int *)(a1 + 16) * (float)v10));
        v7 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v12 + 24))(v11, v13);
        if ( v7 >= 0 )
        {
          v18 = 0LL;
          v14 = *(_QWORD *)(a1 + 440);
          v19[0] = v17;
          v19[1] = v16;
          sub_180008184(&v18);
          v7 = (*(__int64 (__fastcall **)(__int64, _QWORD *, __int64, __int64 *))(*(_QWORD *)v14 + 160LL))(
                 v14,
                 v19,
                 2LL,
                 &v18);
          if ( v7 >= 0 )
            v7 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 160) + 40LL))(
                   *(_QWORD *)(a1 + 160),
                   v18);
          sub_180008184(&v18);
        }
      }
      sub_180008184((__int64 *)&v16);
    }
    sub_180008184(&v17);
  }
  sub_1801E327C((__int64)v20);
  return (unsigned int)v7;
}
