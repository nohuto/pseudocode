/*
 * XREFs of sub_1802AC624 @ 0x1802AC624
 * Callers:
 *     sub_1802A9834 @ 0x1802A9834 (sub_1802A9834.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 *     sub_1802AA170 @ 0x1802AA170 (sub_1802AA170.c)
 */

__int64 __fastcall sub_1802AC624(__int64 a1)
{
  __int64 *v1; // rdi
  unsigned int v2; // ebx
  void *v3; // rax
  __int64 v4; // rax

  v1 = (__int64 *)(a1 + 40);
  sub_18020E838((__int64 *)(a1 + 40));
  v2 = 0;
  *v1 = 0LL;
  v3 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 && (v4 = sub_1802AA170((__int64)v3)) != 0 )
    *v1 = v4;
  else
    return (unsigned int)-2147024882;
  return v2;
}
