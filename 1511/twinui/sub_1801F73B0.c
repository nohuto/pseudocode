/*
 * XREFs of sub_1801F73B0 @ 0x1801F73B0
 * Callers:
 *     sub_1801F83E0 @ 0x1801F83E0 (sub_1801F83E0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F8D5C @ 0x1801F8D5C (sub_1801F8D5C.c)
 */

__int64 __fastcall sub_1801F73B0(__int64 a1, __int64 a2, _QWORD *a3, unsigned int *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *(_QWORD *)a1 = 0LL;
  v8 = operator new(0x118uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1801F8D5C(v8, a2, *a3, *a4);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 16LL))(*(_QWORD *)a1 + 8LL);
    *(_QWORD *)a1 = v9;
  }
  return a1;
}
