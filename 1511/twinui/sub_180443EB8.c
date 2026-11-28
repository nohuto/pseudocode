/*
 * XREFs of sub_180443EB8 @ 0x180443EB8
 * Callers:
 *     sub_180443A60 @ 0x180443A60 (sub_180443A60.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180445450 @ 0x180445450 (sub_180445450.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180443EB8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_180445450(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
