/*
 * XREFs of sub_180134110 @ 0x180134110
 * Callers:
 *     sub_1800AE01C @ 0x1800AE01C (sub_1800AE01C.c)
 * Callees:
 *     sub_180134330 @ 0x180134330 (sub_180134330.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180134110(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_180134330(v4);
    v5[2] = a2;
    *v5 = off_180614930;
    v3 = v5;
  }
  *a1 = v3;
  return a1;
}
