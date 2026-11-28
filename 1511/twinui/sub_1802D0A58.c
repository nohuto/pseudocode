/*
 * XREFs of sub_1802D0A58 @ 0x1802D0A58
 * Callers:
 *     sub_1802D01A0 @ 0x1802D01A0 (sub_1802D01A0.c)
 *     sub_1802D0C40 @ 0x1802D0C40 (sub_1802D0C40.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CFC2C @ 0x1802CFC2C (sub_1802CFC2C.c)
 */

__int64 __fastcall sub_1802D0A58(IUnknown *a1, int a2, const WCHAR *a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 result; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  result = 0LL;
  if ( v7 )
    return sub_1802CFC2C((__int64)v7, v6, a1, a2, a3);
  return result;
}
