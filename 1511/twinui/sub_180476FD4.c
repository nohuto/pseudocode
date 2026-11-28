/*
 * XREFs of sub_180476FD4 @ 0x180476FD4
 * Callers:
 *     sub_180477EFC @ 0x180477EFC (sub_180477EFC.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18047728C @ 0x18047728C (sub_18047728C.c)
 *     sub_180478720 @ 0x180478720 (sub_180478720.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_180476FD4(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rdi

  *a1 = 0LL;
  v2 = operator new(0x578uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_18047728C(v2);
    if ( *a1 )
      sub_180478720(*a1);
    *a1 = v3;
  }
  return a1;
}
