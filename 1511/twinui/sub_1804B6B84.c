/*
 * XREFs of sub_1804B6B84 @ 0x1804B6B84
 * Callers:
 *     sub_1804B5204 @ 0x1804B5204 (sub_1804B5204.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804B6AB0 @ 0x1804B6AB0 (sub_1804B6AB0.c)
 *     sub_1804B6E38 @ 0x1804B6E38 (sub_1804B6E38.c)
 */

__int64 __fastcall sub_1804B6B84(
        int a1,
        int a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 *a9)
{
  void *v13; // rax
  __int64 v14; // rdi
  int v15; // esi

  *a9 = 0LL;
  v13 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v13 )
    v14 = sub_1804B6AB0((__int64)v13);
  else
    v14 = 0LL;
  if ( v14 )
  {
    v15 = sub_1804B6E38(v14, a1, a2, 1, a3, a4, a5, a6, a7, a8);
    if ( v15 >= 0 )
      *a9 = v14;
    else
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v15;
}
