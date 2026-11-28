/*
 * XREFs of sub_1802D0910 @ 0x1802D0910
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CFA34 @ 0x1802CFA34 (sub_1802CFA34.c)
 */

__int64 __fastcall sub_1802D0910(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdx
  void *v7; // rcx
  __int64 v8; // rax

  v7 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v8 = 0LL;
  if ( v7 )
    v8 = sub_1802CFA34((__int64)v7, v6, a2, a3);
  return sub_1802D11F4(a1, v8);
}
