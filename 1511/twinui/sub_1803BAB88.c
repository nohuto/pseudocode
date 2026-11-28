/*
 * XREFs of sub_1803BAB88 @ 0x1803BAB88
 * Callers:
 *     sub_1803BF378 @ 0x1803BF378 (sub_1803BF378.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

_QWORD *__fastcall sub_1803BAB88(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rdi

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    sub_1801F4988((__int64)v4);
    *v5 = off_180680C78;
    v5[2] = v6;
    sub_180007414(v5 + 2);
    v5[3] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
