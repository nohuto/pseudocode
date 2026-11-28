/*
 * XREFs of sub_180030D2C @ 0x180030D2C
 * Callers:
 *     sub_1800305A4 @ 0x1800305A4 (sub_1800305A4.c)
 * Callees:
 *     sub_180030DF4 @ 0x180030DF4 (sub_180030DF4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180030D2C(_QWORD *a1, __int64 a2, __int64 *a3, __int64 *a4)
{
  _QWORD *v7; // rax
  _QWORD *v8; // rbx
  __int64 v9; // r14
  __int64 v10; // r15

  *a1 = 0LL;
  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = v7;
  if ( v7 )
  {
    v9 = *a4;
    sub_180030DF4(v7);
    *v8 = off_1805F9A50;
    v10 = *a3;
    v8[3] = v10;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
    v8[4] = v9;
    if ( v9 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v8;
  }
  return a1;
}
