/*
 * XREFs of sub_18013F8D0 @ 0x18013F8D0
 * Callers:
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 * Callees:
 *     sub_18013F9D4 @ 0x18013F9D4 (sub_18013F9D4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18013F8D0(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_18013F9D4(v4);
    v5[2] = a2;
    *v5 = off_1806173D8;
    v3 = v5;
  }
  *a1 = v3;
  return a1;
}
