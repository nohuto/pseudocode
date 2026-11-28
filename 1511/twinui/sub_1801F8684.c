/*
 * XREFs of sub_1801F8684 @ 0x1801F8684
 * Callers:
 *     sub_1801FFF04 @ 0x1801FFF04 (sub_1801FFF04.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801F82EC @ 0x1801F82EC (sub_1801F82EC.c)
 *     sub_1801F8FEC @ 0x1801F8FEC (sub_1801F8FEC.c)
 */

__int64 __fastcall sub_1801F8684(__int64 a1, __int64 *a2, __int64 a3, __int64 a4)
{
  void *v7; // rcx
  __int64 v8; // r9
  __int64 v9; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v9 = 0LL;
  if ( v7 )
    v9 = sub_1801F8FEC(v7, a4);
  return sub_1801F82EC(a2, a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<String>", v8, v9);
}
