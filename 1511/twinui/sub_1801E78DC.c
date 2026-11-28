/*
 * XREFs of sub_1801E78DC @ 0x1801E78DC
 * Callers:
 *     sub_1801E7DD4 @ 0x1801E7DD4 (sub_1801E7DD4.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E8910 @ 0x1801E8910 (sub_1801E8910.c)
 */

_QWORD *__fastcall sub_1801E78DC(_QWORD *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *v5 = off_18065BFB8;
    v5[2] = *a2;
    sub_1801E8910(v5 + 2);
    v5[3] = a2[1];
    sub_180007414(v5 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
