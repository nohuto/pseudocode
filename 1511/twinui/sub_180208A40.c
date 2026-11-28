/*
 * XREFs of sub_180208A40 @ 0x180208A40
 * Callers:
 *     sub_180213D20 @ 0x180213D20 (sub_180213D20.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180208F7C @ 0x180208F7C (sub_180208F7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180208A40(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6)
{
  void *v9; // rcx
  __int64 v10; // rax

  v9 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = 0LL;
  if ( v9 )
    v10 = sub_180208F7C(v9, a4, a5, a6);
  return sub_1801F83E0(a2, a1, (__int64)L"Windows.Foundation.IAsyncOperation`1<Boolean>", 1u, v10);
}
