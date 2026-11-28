/*
 * XREFs of sub_18035CDA8 @ 0x18035CDA8
 * Callers:
 *     sub_18035DC28 @ 0x18035DC28 (sub_18035DC28.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EA78C @ 0x1801EA78C (sub_1801EA78C.c)
 */

_QWORD *__fastcall sub_18035CDA8(_QWORD *a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  _QWORD *result; // rax

  v2 = 0LL;
  v3 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v4 = v3;
  if ( v3 )
  {
    sub_1801EA78C((__int64)v3);
    v2 = v4;
    *v4 = off_1806780B0;
  }
  result = a1;
  *a1 = v2;
  return result;
}
