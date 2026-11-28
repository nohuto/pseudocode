/*
 * XREFs of sub_18002A570 @ 0x18002A570
 * Callers:
 *     sub_18002A430 @ 0x18002A430 (sub_18002A430.c)
 * Callees:
 *     sub_18002A78C @ 0x18002A78C (sub_18002A78C.c)
 *     sub_18002BBD0 @ 0x18002BBD0 (sub_18002BBD0.c)
 *     sub_18002E0F4 @ 0x18002E0F4 (sub_18002E0F4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_18002A570(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  int v8; // edi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = 0LL;
  v6 = operator new(0xD0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    sub_18002A78C(v6);
    v10 = v7;
    *v7 = off_1805F8080;
    v7[1] = off_1805F8130;
    v7[21] = off_1805F8158;
    v8 = sub_18002E0F4(v7, *a2, *a3);
    if ( v8 >= 0 )
    {
      if ( v7 )
        (*(void (__fastcall **)(_QWORD *))(*v7 + 8LL))(v7);
      *a1 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
  }
  sub_18002BBD0(&v10);
  return (unsigned int)v8;
}
