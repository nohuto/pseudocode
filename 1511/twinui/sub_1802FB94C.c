/*
 * XREFs of sub_1802FB94C @ 0x1802FB94C
 * Callers:
 *     sub_1802F87B4 @ 0x1802F87B4 (sub_1802F87B4.c)
 * Callees:
 *     sub_180006C98 @ 0x180006C98 (sub_180006C98.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802FB25C @ 0x1802FB25C (sub_1802FB25C.c)
 *     sub_1802FB2F4 @ 0x1802FB2F4 (sub_1802FB2F4.c)
 *     sub_1802FB370 @ 0x1802FB370 (sub_1802FB370.c)
 *     sub_1802FB3F8 @ 0x1802FB3F8 (sub_1802FB3F8.c)
 *     sub_1802FB474 @ 0x1802FB474 (sub_1802FB474.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1802FB76C @ 0x1802FB76C (sub_1802FB76C.c)
 */

__int64 __fastcall sub_1802FB94C(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 *v6; // rdi
  unsigned int v7; // r15d
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  __int64 v10; // r14
  __int64 *v11; // rax
  __int64 v12; // rsi
  __int64 *v13; // rax
  __int64 v14; // r15
  __int64 v15; // r14
  __int64 *v16; // rax
  __int64 v17; // r14
  _QWORD *v18; // rsi
  __int64 *v19; // rcx
  _QWORD *v21; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v22; // [rsp+28h] [rbp-18h] BYREF
  __int64 v23; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v24; // [rsp+38h] [rbp-8h] BYREF
  __int64 *v27; // [rsp+98h] [rbp+58h] BYREF

  *a4 = 0LL;
  sub_1802FB25C(&v27);
  v6 = v27;
  if ( !v27 )
    return (unsigned int)-2147024882;
  v8 = sub_1802FB474(&v27);
  v9 = (_QWORD *)*v8;
  *v8 = 0LL;
  v10 = (__int64)v27;
  v24 = v9;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( !v9 )
  {
    v27 = 0LL;
    goto LABEL_18;
  }
  v21 = 0LL;
  v11 = sub_1802FB3F8((__int64 *)&v27);
  sub_1802FB70C((__int64 *)&v21, (char *)v11);
  v12 = (__int64)v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v9 = v21;
  if ( !v21 )
  {
    v27 = 0LL;
LABEL_18:
    v7 = -2147024882;
    goto LABEL_19;
  }
  v13 = sub_1802FB370(&v22);
  v23 = 0LL;
  v14 = *v13;
  *v13 = 0LL;
  v27 = (__int64 *)v14;
  sub_180008184(&v23);
  v15 = (__int64)v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  }
  if ( !v14 )
    goto LABEL_18;
  v22 = 0LL;
  v16 = sub_1802FB2F4(&v23);
  sub_1802FB70C((__int64 *)&v22, (char *)v16);
  v17 = v23;
  if ( v23 )
  {
    v23 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  v18 = v22;
  if ( !v22 )
    goto LABEL_18;
  v19 = v22 + 3;
  v9[1] = a1;
  v18[1] = a2;
  sub_1800CE5C0(v19, a3);
  sub_180006C98(v6 + 3, (__int64 *)&v24);
  sub_1802FB76C(v6 + 4, (__int64 *)&v21);
  sub_180006C98(v6 + 5, (__int64 *)&v27);
  sub_1802FB76C(v6 + 6, (__int64 *)&v22);
  v7 = (*(__int64 (__fastcall **)(__int64 *, void *, _QWORD *))*v6)(v6, &unk_180621958, a4);
  (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
LABEL_19:
  sub_180008184((__int64 *)&v27);
  if ( v9 )
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  sub_180008184((__int64 *)&v24);
  (*(void (__fastcall **)(__int64 *))(*v6 + 16))(v6);
  return v7;
}
