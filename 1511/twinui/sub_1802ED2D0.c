/*
 * XREFs of sub_1802ED2D0 @ 0x1802ED2D0
 * Callers:
 *     sub_1802EEC38 @ 0x1802EEC38 (sub_1802EEC38.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802ED6A0 @ 0x1802ED6A0 (sub_1802ED6A0.c)
 *     sub_1804C1EE0 @ 0x1804C1EE0 (sub_1804C1EE0.c)
 */

__int64 *__fastcall sub_1802ED2D0(__int64 *a1, _QWORD *a2, _QWORD *a3)
{
  void *v6; // rax
  __int64 v7; // rdi

  *a1 = 0LL;
  v6 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v6 )
  {
    v7 = sub_1802ED6A0(v6, *a2, *a3);
    if ( *a1 )
      sub_1804C1EE0();
    *a1 = v7;
  }
  return a1;
}
