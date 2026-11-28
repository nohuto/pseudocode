/*
 * XREFs of sub_1802BDD8C @ 0x1802BDD8C
 * Callers:
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BE478 @ 0x1802BE478 (sub_1802BE478.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

_QWORD *__fastcall sub_1802BDD8C(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1802BE478(v2);
    *v3 = &off_18066D1D0;
    v3[1] = off_18066D1B0;
    v3[2] = off_18066D178;
    v3[3] = off_18066D418;
    v3[8] = 0LL;
    if ( *a1 )
      sub_18041D8C0(*a1);
    *a1 = v3;
  }
  return a1;
}
