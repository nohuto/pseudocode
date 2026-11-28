/*
 * XREFs of sub_1804B6D50 @ 0x1804B6D50
 * Callers:
 *     sub_1804B5690 @ 0x1804B5690 (sub_1804B5690.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B6AB0 @ 0x1804B6AB0 (sub_1804B6AB0.c)
 *     sub_1804B6E38 @ 0x1804B6E38 (sub_1804B6E38.c)
 */

__int64 __fastcall sub_1804B6D50(int a1, int a2, int a3, int a4, __int64 a5, __int64 a6, __int64 *a7)
{
  void *v11; // rax
  __int64 v12; // rdi
  int v13; // esi

  *a7 = 0LL;
  v11 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
    v12 = sub_1804B6AB0((__int64)v11);
  else
    v12 = 0LL;
  if ( v12 )
  {
    v13 = sub_1804B6E38(v12, a1, a2, a4, a3, a5, 0LL, a6, 0, 2);
    if ( v13 >= 0 )
      *a7 = v12;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
