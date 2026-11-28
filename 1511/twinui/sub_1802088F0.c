/*
 * XREFs of sub_1802088F0 @ 0x1802088F0
 * Callers:
 *     sub_18021346C @ 0x18021346C (sub_18021346C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802090D4 @ 0x1802090D4 (sub_1802090D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802088F0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // rax

  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = 0LL;
  if ( v9 )
    v10 = sub_1802090D4(v9, a4, a5, a6);
  return sub_1801F83E0(a2, a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>", 1u, v10);
}
