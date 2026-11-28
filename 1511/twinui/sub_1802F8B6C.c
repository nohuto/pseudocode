/*
 * XREFs of sub_1802F8B6C @ 0x1802F8B6C
 * Callers:
 *     sub_1802F8FAC @ 0x1802F8FAC (sub_1802F8FAC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F6734 @ 0x1802F6734 (sub_1802F6734.c)
 *     sub_1802F67BC @ 0x1802F67BC (sub_1802F67BC.c)
 *     sub_1802FA230 @ 0x1802FA230 (sub_1802FA230.c)
 *     sub_1802FB70C @ 0x1802FB70C (sub_1802FB70C.c)
 *     sub_1802FBDF0 @ 0x1802FBDF0 (sub_1802FBDF0.c)
 *     sub_1802FCB24 @ 0x1802FCB24 (sub_1802FCB24.c)
 */

__int64 __fastcall sub_1802F8B6C(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r14
  int v8; // r14d
  __int64 *v9; // rax
  __int64 v10; // rsi
  void *v11; // rax
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+90h] [rbp+40h] BYREF
  __int64 v17; // [rsp+98h] [rbp+48h] BYREF

  v16 = 0LL;
  v3 = 0LL;
  v17 = 0LL;
  v15 = 0LL;
  v5 = sub_1802F6734(&v13);
  v6 = *v5;
  *v5 = 0LL;
  v7 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( !v6 )
    goto LABEL_13;
  sub_180008184(&v16);
  v8 = sub_1802FBDF0(a1 + 256, &v16);
  if ( v8 < 0 )
    goto LABEL_14;
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, a1 + 104);
  v9 = sub_1802F67BC(&v14);
  sub_1802FB70C(&v15, v9);
  v10 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  v3 = v15;
  if ( !v15 )
    goto LABEL_13;
  *(_QWORD *)(v15 + 8) = a1 + 352;
  sub_180008184(&v17);
  v8 = sub_1802FCB24(v6, v3, v16, 1, (__int64)&v17);
  if ( v8 < 0 )
    goto LABEL_14;
  v11 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
    v11 = (void *)sub_1802FA230(v11, v17, 1LL, 0LL);
  if ( v11 )
  {
    v8 = 0;
    *a2 = v11;
  }
  else
  {
LABEL_13:
    v8 = -2147024882;
  }
LABEL_14:
  sub_180008184(&v17);
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  sub_180008184(&v16);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)v8;
}
