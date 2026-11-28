/*
 * XREFs of sub_1804FE418 @ 0x1804FE418
 * Callers:
 *     sub_180501E00 @ 0x180501E00 (sub_180501E00.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804FE98C @ 0x1804FE98C (sub_1804FE98C.c)
 */

__int64 __fastcall sub_1804FE418(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // rax

  v9 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = 0LL;
  if ( v9 )
    v10 = sub_1804FE98C(v9, a4, a5, a6);
  return sub_1801F83E0(a2, a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>", 1u, v10);
}
