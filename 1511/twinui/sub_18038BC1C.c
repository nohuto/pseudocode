/*
 * XREFs of sub_18038BC1C @ 0x18038BC1C
 * Callers:
 *     sub_18038BD28 @ 0x18038BD28 (sub_18038BD28.c)
 *     sub_18038BDE4 @ 0x18038BDE4 (sub_18038BDE4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180389E58 @ 0x180389E58 (sub_180389E58.c)
 */

_QWORD *__fastcall sub_18038BC1C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_180389E58((__int64)v2);
    *v3 = &off_18067C9A8;
    v3[1] = off_18067CA38;
    v3[6] = 0LL;
    v3[7] = 0LL;
    v3[8] = 0LL;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
