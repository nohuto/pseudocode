/*
 * XREFs of sub_1802ED250 @ 0x1802ED250
 * Callers:
 *     sub_1802F1750 @ 0x1802F1750 (sub_1802F1750.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802ED538 @ 0x1802ED538 (sub_1802ED538.c)
 *     sub_1802F0170 @ 0x1802F0170 (sub_1802F0170.c)
 */

__int64 *__fastcall sub_1802ED250(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rdi

  *a1 = 0LL;
  v8 = operator new(0xE8uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v8 )
  {
    v9 = sub_1802ED538(v8, *a2, *a3, *a4);
    if ( *a1 )
      sub_1802F0170(*a1);
    *a1 = v9;
  }
  return a1;
}
