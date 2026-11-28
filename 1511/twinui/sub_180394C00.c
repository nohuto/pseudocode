/*
 * XREFs of sub_180394C00 @ 0x180394C00
 * Callers:
 *     sub_180394EEC @ 0x180394EEC (sub_180394EEC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180389E58 @ 0x180389E58 (sub_180389E58.c)
 */

_QWORD *__fastcall sub_180394C00(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_180389E58((__int64)v2);
    *v3 = &off_18067D188;
    v3[1] = off_18067CA38;
    v3[5] = 0LL;
    *((_DWORD *)v3 + 12) = 0;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
