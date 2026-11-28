/*
 * XREFs of sub_1802F899C @ 0x1802F899C
 * Callers:
 *     sub_1802F8F18 @ 0x1802F8F18 (sub_1802F8F18.c)
 * Callees:
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F60C0 @ 0x1802F60C0 (sub_1802F60C0.c)
 *     sub_1802F6474 @ 0x1802F6474 (sub_1802F6474.c)
 *     sub_1802F6500 @ 0x1802F6500 (sub_1802F6500.c)
 *     sub_1802FA230 @ 0x1802FA230 (sub_1802FA230.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1802FBBB4 @ 0x1802FBBB4 (sub_1802FBBB4.c)
 *     sub_1802FD7D8 @ 0x1802FD7D8 (sub_1802FD7D8.c)
 */

__int64 __fastcall sub_1802F899C(__int64 a1, __int64 *a2)
{
  __int64 *v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // esi
  _QWORD *v9; // rax
  __int64 v10; // rsi
  void *v11; // rax
  __int64 v12; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  __int64 *v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+58h] BYREF

  v3 = 0LL;
  v14 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v5 = sub_1802F6500(&v15);
  sub_1802F60C0(&v14, v5);
  v6 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v7 = v14;
  if ( !v14 )
    goto LABEL_14;
  sub_180008184(&v17);
  v8 = sub_1802FBBB4(a1 + 256, a1 + 320, &v17);
  if ( v8 < 0 )
    goto LABEL_15;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, a1 + 104);
  v9 = sub_1802F6474(&v15);
  sub_1802FB70C(&v16, v9);
  v10 = v15;
  if ( v15 )
  {
    v15 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v16;
  if ( !v16 )
    goto LABEL_14;
  v16[1] = a1 + 320;
  sub_180008134(v3 + 3, *(_QWORD *)(a1 + 80));
  sub_180008184(&v18);
  v8 = sub_1802FD7D8(v7, v3, v17, &v18);
  if ( v8 < 0 )
    goto LABEL_15;
  v11 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v12 = v11 ? sub_1802FA230(v11, v18, 3LL, 0LL) : 0LL;
  if ( v12 )
  {
    v8 = 0;
    *a2 = v12;
  }
  else
  {
LABEL_14:
    v8 = -2147024882;
  }
LABEL_15:
  sub_180008184(&v18);
  if ( v3 )
    (*(void (__fastcall **)(__int64 *))(*v3 + 16))(v3);
  sub_180008184(&v17);
  sub_180008184(&v14);
  return (unsigned int)v8;
}
