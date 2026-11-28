/*
 * XREFs of sub_18032D8F8 @ 0x18032D8F8
 * Callers:
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_180333BEC @ 0x180333BEC (sub_180333BEC.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18034FF28 @ 0x18034FF28 (sub_18034FF28.c)
 */

_QWORD *__fastcall sub_18032D8F8(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_18034FF28(v2);
    v3[3] = 0LL;
    *v3 = off_1806A1848;
    v3[4] = 0LL;
    v3[5] = 0LL;
    *((_WORD *)v3 + 24) = 0;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
