/*
 * XREFs of sub_180032D98 @ 0x180032D98
 * Callers:
 *     sub_180032EEC @ 0x180032EEC (sub_180032EEC.c)
 * Callees:
 *     sub_180032CC0 @ 0x180032CC0 (sub_180032CC0.c)
 *     sub_180032D38 @ 0x180032D38 (sub_180032D38.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 **__fastcall sub_180032D98(__int64 **a1, __int64 *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rbx

  *a1 = 0LL;
  v4 = (__int64 *)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_180032D38((__int64)v4);
    *v5 = (__int64)off_1805F9CF8;
    sub_180032CC0(v5 + 2, a2);
    *((_DWORD *)v5 + 8) = 0;
    *((_DWORD *)v5 + 9) = 0;
    v5[5] = 0LL;
    *((_DWORD *)v5 + 12) = 0;
    if ( *a1 )
      (*(void (__fastcall **)(__int64 *))(**a1 + 16))(*a1);
    *a1 = v5;
  }
  return a1;
}
