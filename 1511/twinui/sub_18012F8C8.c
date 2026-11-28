/*
 * XREFs of sub_18012F8C8 @ 0x18012F8C8
 * Callers:
 *     sub_18012FA8C @ 0x18012FA8C (sub_18012FA8C.c)
 * Callees:
 *     sub_18012F920 @ 0x18012F920 (sub_18012F920.c)
 *     sub_18012FA50 @ 0x18012FA50 (sub_18012FA50.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_18012F8C8(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18012F920(v2);
    if ( *a1 )
      sub_18012FA50();
    *a1 = v3;
  }
  return a1;
}
