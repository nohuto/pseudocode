/*
 * XREFs of sub_1804071A0 @ 0x1804071A0
 * Callers:
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     sub_18040ABA0 @ 0x18040ABA0 (sub_18040ABA0.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 *     sub_18040B028 @ 0x18040B028 (sub_18040B028.c)
 *     sub_180467210 @ 0x180467210 (sub_180467210.c)
 *     sub_180501CE0 @ 0x180501CE0 (sub_180501CE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040D244 @ 0x18040D244 (sub_18040D244.c)
 */

_QWORD *__fastcall sub_1804071A0(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_18040D244(v2);
    *v3 = &off_180691428;
    v3[1] = off_180691460;
    v3[5] = 0LL;
    *((_BYTE *)v3 + 48) = 0;
    v3[4] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
