/*
 * XREFs of sub_1804629EC @ 0x1804629EC
 * Callers:
 *     sub_18046440C @ 0x18046440C (sub_18046440C.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180463B10 @ 0x180463B10 (sub_180463B10.c)
 */

_QWORD *__fastcall sub_1804629EC(_QWORD *a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  void *v8; // rax
  __int64 v9; // rax

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_180463B10(v8, a2, a3, *a4);
    sub_1801E1330(a1, v9);
  }
  return a1;
}
