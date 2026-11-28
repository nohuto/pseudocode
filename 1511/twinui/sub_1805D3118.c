/*
 * XREFs of sub_1805D3118 @ 0x1805D3118
 * Callers:
 *     sub_1805D411C @ 0x1805D411C (sub_1805D411C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1804DC66C @ 0x1804DC66C (sub_1804DC66C.c)
 */

_QWORD *__fastcall sub_1805D3118(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1804DC66C((__int64)v4);
    v5[2] = a2;
    *v5 = off_1806A57B8;
    v3 = v5;
  }
  *a1 = v3;
  return a1;
}
