/*
 * XREFs of sub_180207E58 @ 0x180207E58
 * Callers:
 *     sub_18020C760 @ 0x18020C760 (sub_18020C760.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020A0DC @ 0x18020A0DC (sub_18020A0DC.c)
 */

__int64 *__fastcall sub_180207E58(__int64 *a1, _QWORD *a2, unsigned int *a3, __int64 a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_18020A0DC(v8, *a2, *a3, a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
