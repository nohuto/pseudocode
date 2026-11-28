/*
 * XREFs of sub_1802FE6F0 @ 0x1802FE6F0
 * Callers:
 *     sub_1802FECB8 @ 0x1802FECB8 (sub_1802FECB8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 */

_QWORD *__fastcall sub_1802FE6F0(_QWORD *a1)
{
  _DWORD *v2; // rax
  __int64 v3; // rbx
  __int64 v4; // r14

  *a1 = 0LL;
  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = (__int64)v2;
  if ( v2 )
  {
    v4 = qword_18075FC18;
    *(_QWORD *)v2 = &off_180657FC0;
    *(_QWORD *)v2 = off_180672DF8;
    v2[3] = 1;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
    *(_DWORD *)(v3 + 16) = 0;
    *(_QWORD *)v3 = off_180672E20;
    sub_1801E1330(a1, v3);
  }
  return a1;
}
