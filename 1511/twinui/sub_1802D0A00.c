/*
 * XREFs of sub_1802D0A00 @ 0x1802D0A00
 * Callers:
 *     sub_1802D00C0 @ 0x1802D00C0 (sub_1802D00C0.c)
 *     sub_1802D0100 @ 0x1802D0100 (sub_1802D0100.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CFCD8 @ 0x1802CFCD8 (sub_1802CFCD8.c)
 */

__int64 __fastcall sub_1802D0A00(IUnknown *a1, int a2, const WCHAR *a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  result = 0LL;
  if ( v7 )
    return sub_1802CFCD8((__int64)v7, v6, a1, a2, v9, a3);
  return result;
}
