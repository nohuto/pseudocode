/*
 * XREFs of sub_180366980 @ 0x180366980
 * Callers:
 *     sub_180374104 @ 0x180374104 (sub_180374104.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18036711C @ 0x18036711C (sub_18036711C.c)
 */

__int64 *__fastcall sub_180366980(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x148uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    memset(v2, 0, 0x148uLL);
    v3 = sub_18036711C(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
