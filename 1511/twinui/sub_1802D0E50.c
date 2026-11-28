/*
 * XREFs of sub_1802D0E50 @ 0x1802D0E50
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802CFD94 @ 0x1802CFD94 (sub_1802CFD94.c)
 */

__int64 __fastcall sub_1802D0E50(__int64 a1, IUnknown *a2, const WCHAR *a3)
{
  void *v6; // rcx
  __int64 v7; // rax

  v6 = operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = 0LL;
  if ( v6 )
    v7 = sub_1802CFD94((__int64)v6, 4LL, a2, a3);
  return sub_1802D11F4(a1, v7);
}
