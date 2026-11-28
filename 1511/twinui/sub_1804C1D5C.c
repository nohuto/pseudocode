/*
 * XREFs of sub_1804C1D5C @ 0x1804C1D5C
 * Callers:
 *     sub_1804C2B28 @ 0x1804C2B28 (sub_1804C2B28.c)
 *     sub_1804DB240 @ 0x1804DB240 (sub_1804DB240.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1804591A0 @ 0x1804591A0 (sub_1804591A0.c)
 *     sub_1804C0908 @ 0x1804C0908 (sub_1804C0908.c)
 */

__int64 sub_1804C1D5C()
{
  __int64 v0; // rbx
  void *v1; // rax
  __int64 v2; // rax
  unsigned int v3; // esi
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0LL;
  v1 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v1 && (v2 = sub_1804C0908((__int64)v1), (v0 = v2) != 0) )
  {
    v5 = 0LL;
    v3 = sub_1804591A0(&v5, (__int64)L"KeyboardNavigation", v2);
    sub_1801F49F0(&v5);
  }
  else
  {
    v3 = -2147467259;
  }
  if ( v0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v0 + 16LL))(v0);
  return v3;
}
