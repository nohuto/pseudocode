/*
 * XREFs of sub_18038D048 @ 0x18038D048
 * Callers:
 *     sub_18038D138 @ 0x18038D138 (sub_18038D138.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180389E58 @ 0x180389E58 (sub_180389E58.c)
 */

_QWORD *__fastcall sub_18038D048(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_180389E58((__int64)v2);
    v3[10] = 0;
    *(_QWORD *)v3 = &off_18067CAC8;
    *((_QWORD *)v3 + 1) = off_18067CA38;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
