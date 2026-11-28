/*
 * XREFs of sub_1801329EC @ 0x1801329EC
 * Callers:
 *     sub_1800AD5EC @ 0x1800AD5EC (sub_1800AD5EC.c)
 * Callees:
 *     sub_180132C0C @ 0x180132C0C (sub_180132C0C.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1801329EC(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  _QWORD *v5; // rdi

  v3 = 0LL;
  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_180132C0C(v4);
    v5[2] = a2;
    *v5 = off_180614358;
    v3 = v5;
  }
  *a1 = v3;
  return a1;
}
