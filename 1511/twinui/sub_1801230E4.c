/*
 * XREFs of sub_1801230E4 @ 0x1801230E4
 * Callers:
 *     sub_1801230A4 @ 0x1801230A4 (sub_1801230A4.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

volatile signed __int32 **__fastcall sub_1801230E4(volatile signed __int32 **a1, __int64 *a2)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  __int64 v6; // rbp
  __int64 v7; // r14

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    v6 = *a2;
    v7 = qword_18075FC18;
    v4[3] = 1;
    *(_QWORD *)v4 = off_1806108B0;
    if ( v7 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v5[4] = 0x3FFFFFFF;
    *(_QWORD *)v5 = off_180610888;
    *((_QWORD *)v5 + 3) = v6;
    v5[3] = 2;
    if ( *a1 )
      sub_18011ABA0(*a1);
    *a1 = v5;
  }
  return a1;
}
