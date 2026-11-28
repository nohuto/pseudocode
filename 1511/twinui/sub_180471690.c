/*
 * XREFs of sub_180471690 @ 0x180471690
 * Callers:
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 *     sub_1804DE128 @ 0x1804DE128 (sub_1804DE128.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

_QWORD *__fastcall sub_180471690(_QWORD *a1, int *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = operator new(0x28uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    sub_1801F4988((__int64)v4);
    v5[2] = 0LL;
    *v5 = off_18065D450;
    *((_WORD *)v5 + 16) = 1;
    *((_DWORD *)v5 + 9) = v6;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
