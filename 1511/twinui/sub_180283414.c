/*
 * XREFs of sub_180283414 @ 0x180283414
 * Callers:
 *     sub_1802833B0 @ 0x1802833B0 (sub_1802833B0.c)
 * Callees:
 *     sub_1800E87B0 @ 0x1800E87B0 (sub_1800E87B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180283414(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E87B0((__int64)v4);
    *v5 = off_18066A470;
    v5[1] = off_180663A08;
    v5[5] = *a2;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
