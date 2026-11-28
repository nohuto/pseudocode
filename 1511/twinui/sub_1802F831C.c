/*
 * XREFs of sub_1802F831C @ 0x1802F831C
 * Callers:
 *     sub_1802F8D34 @ 0x1802F8D34 (sub_1802F8D34.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F606C @ 0x1802F606C (sub_1802F606C.c)
 *     sub_1802F6364 @ 0x1802F6364 (sub_1802F6364.c)
 *     sub_1802F6588 @ 0x1802F6588 (sub_1802F6588.c)
 *     sub_1802FA230 @ 0x1802FA230 (sub_1802FA230.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1802FBDF0 @ 0x1802FBDF0 (sub_1802FBDF0.c)
 *     sub_1802FCB24 @ 0x1802FCB24 (sub_1802FCB24.c)
 */

__int64 __fastcall sub_1802F831C(__int64 a1, _QWORD *a2)
{
  bool v2; // cf
  _QWORD *v4; // rbx
  unsigned int v5; // r15d
  __int64 *v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // r14d
  _QWORD *v11; // rax
  __int64 v12; // rsi
  void *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v16; // [rsp+38h] [rbp-8h] BYREF
  __int64 v17; // [rsp+80h] [rbp+40h] BYREF
  __int64 v18; // [rsp+90h] [rbp+50h] BYREF
  __int64 v19; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_BYTE *)(a1 + 506) != 0;
  v15 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v4 = 0LL;
  v5 = v2 ? 0xFFFFFFFE : 0;
  v16 = 0LL;
  v7 = sub_1802F6364(&v19);
  sub_1802F606C(&v15, v7);
  v8 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = v15;
  if ( !v15 )
    goto LABEL_13;
  sub_180008184(&v17);
  v10 = sub_1802FBDF0(a1 + 256, &v17);
  if ( v10 < 0 )
    goto LABEL_14;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 32LL))(v17, a1 + 104);
  v11 = sub_1802F6588(&v19);
  sub_1802FB70C(&v16, v11);
  v12 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  }
  v4 = v16;
  if ( !v16 )
    goto LABEL_13;
  v16[1] = a1 + 448;
  v4[3] = a1 + 352;
  sub_180008184(&v18);
  v10 = sub_1802FCB24(v9, (_DWORD)v4, v17, v5 + 6, (__int64)&v18);
  if ( v10 < 0 )
    goto LABEL_14;
  v13 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v13 )
    v13 = (void *)sub_1802FA230(v13, v18, v5 + 6, 0LL);
  if ( v13 )
  {
    v10 = 0;
    *a2 = v13;
  }
  else
  {
LABEL_13:
    v10 = -2147024882;
  }
LABEL_14:
  sub_180008184(&v18);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD *))(*v4 + 16LL))(v4);
  sub_180008184(&v17);
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v10;
}
