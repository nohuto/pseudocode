/*
 * XREFs of sub_18002DB24 @ 0x18002DB24
 * Callers:
 *     sub_18002DD00 @ 0x18002DD00 (sub_18002DD00.c)
 *     sub_18002E200 @ 0x18002E200 (sub_18002E200.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18002DB24(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r14

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a4;
    sub_180030DF4(v6);
    *v7 = off_1805F99F0;
    v7[3] = v8;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
