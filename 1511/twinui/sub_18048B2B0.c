/*
 * XREFs of sub_18048B2B0 @ 0x18048B2B0
 * Callers:
 *     sub_18048B4D8 @ 0x18048B4D8 (sub_18048B4D8.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18048B308 @ 0x18048B308 (sub_18048B308.c)
 *     sub_1805CB090 @ 0x1805CB090 (sub_1805CB090.c)
 */

__int64 *__fastcall sub_18048B2B0(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18048B308(v2);
    if ( *a1 )
      sub_1805CB090(*a1);
    *a1 = v3;
  }
  return a1;
}
