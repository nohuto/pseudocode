/*
 * XREFs of sub_1802D0AB0 @ 0x1802D0AB0
 * Callers:
 *     sub_1802D0970 @ 0x1802D0970 (sub_1802D0970.c)
 *     sub_1802D09B0 @ 0x1802D09B0 (sub_1802D09B0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CFAA8 @ 0x1802CFAA8 (sub_1802CFAA8.c)
 */

__int64 __fastcall sub_1802D0AB0(IUnknown *a1, __int64 a2, int a3, const WCHAR *a4, const WCHAR *a5)
{
  __int64 v9; // rdx
  void *v10; // rcx
  __int64 result; // rax

  v10 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  result = 0LL;
  if ( v10 )
    return sub_1802CFAA8((__int64)v10, v9, a1, a2, a3, a4, a5);
  return result;
}
