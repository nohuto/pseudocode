/*
 * XREFs of sub_1802FBBB4 @ 0x1802FBBB4
 * Callers:
 *     sub_1802F899C @ 0x1802F899C (sub_1802F899C.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802F60C0 @ 0x1802F60C0 (sub_1802F60C0.c)
 *     sub_1802F6474 @ 0x1802F6474 (sub_1802F6474.c)
 *     sub_1802F6500 @ 0x1802F6500 (sub_1802F6500.c)
 *     sub_1802FB3F8 @ 0x1802FB3F8 (sub_1802FB3F8.c)
 *     sub_1802FB474 @ 0x1802FB474 (sub_1802FB474.c)
 *     sub_1802FB4FC @ 0x1802FB4FC (sub_1802FB4FC.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1802FB76C @ 0x1802FB76C (sub_1802FB76C.c)
 */

__int64 __fastcall sub_1802FBBB4(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 *v6; // rdi
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // r14
  char *v15; // rax
  __int64 v16; // r14
  _QWORD *v17; // rsi
  _QWORD *v19; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  __int64 v21[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 *v22; // [rsp+90h] [rbp+50h] BYREF
  _QWORD *v23; // [rsp+98h] [rbp+58h] BYREF

  *a3 = 0LL;
  sub_1802FB4FC(&v22);
  v6 = v22;
  if ( !v22 )
    return (unsigned int)-2147024882;
  v8 = sub_1802FB474(&v22);
  v9 = (_QWORD *)*v8;
  *v8 = 0LL;
  v10 = (__int64)v22;
  v21[0] = (__int64)v9;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !v9 )
  {
    v22 = 0LL;
LABEL_17:
    v7 = -2147024882;
    goto LABEL_18;
  }
  v23 = 0LL;
  v11 = sub_1802FB3F8((__int64 *)&v22);
  sub_1802FB70C((__int64 *)&v23, (char *)v11);
  v12 = (__int64)v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v9 = v23;
  v22 = 0LL;
  if ( !v23 )
    goto LABEL_17;
  v13 = sub_1802F6500(&v19);
  sub_1802F60C0((__int64 *)&v22, v13);
  v14 = (__int64)v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( !v22 )
    goto LABEL_17;
  v19 = 0LL;
  v15 = (char *)sub_1802F6474(&v20);
  sub_1802FB70C((__int64 *)&v19, v15);
  v16 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v17 = v19;
  if ( !v19 )
    goto LABEL_17;
  v9[1] = a1;
  v17[1] = a2;
  sub_180006C98(v6 + 3, v21);
  sub_1802FB76C(v6 + 4, (__int64 *)&v23);
  sub_180006C98(v6 + 5, (__int64 *)&v22);
  sub_1802FB76C(v6 + 6, (__int64 *)&v19);
  v7 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD *))*v6)(v6, &unk_180621958, a3);
  (*(void (__fastcall **)(_QWORD *))(*v17 + 16LL))(v17);
LABEL_18:
  sub_180008184((__int64 *)&v22);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  sub_180008184(v21);
  (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  return v7;
}
