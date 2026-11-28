/*
 * XREFs of sub_1802ECE50 @ 0x1802ECE50
 * Callers:
 *     sub_1802DE614 @ 0x1802DE614 (sub_1802DE614.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E952C @ 0x1802E952C (sub_1802E952C.c)
 */

__int64 __fastcall sub_1802ECE50(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rax
  __int64 result; // rax

  v2 = 0LL;
  *a2 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v5 )
    v2 = sub_1802E952C((__int64)v5, a1);
  result = 0LL;
  *a2 = v2;
  return result;
}
