/*
 * XREFs of sub_180462A60 @ 0x180462A60
 * Callers:
 *     sub_180465610 @ 0x180465610 (sub_180465610.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180463C64 @ 0x180463C64 (sub_180463C64.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_180462A60(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rbp

  *(_QWORD *)a1 = 0LL;
  v6 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_180463C64(v6, *a2, *a3);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 16LL) + 16LL))(*(_QWORD *)a1 + 16LL);
    *(_QWORD *)a1 = v7;
  }
  return a1;
}
