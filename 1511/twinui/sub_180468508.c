/*
 * XREFs of sub_180468508 @ 0x180468508
 * Callers:
 *     sub_18046D3B8 @ 0x18046D3B8 (sub_18046D3B8.c)
 *     sub_180488E10 @ 0x180488E10 (sub_180488E10.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F4988 @ 0x1801F4988 (sub_1801F4988.c)
 */

_QWORD *__fastcall sub_180468508(_QWORD *a1, int *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  int v6; // edi

  *a1 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    sub_1801F4988((__int64)v4);
    v5[4] = v6;
    *(_QWORD *)v5 = off_1806919F8;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
