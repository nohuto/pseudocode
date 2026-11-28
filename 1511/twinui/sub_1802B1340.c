/*
 * XREFs of sub_1802B1340 @ 0x1802B1340
 * Callers:
 *     sub_1802B6428 @ 0x1802B6428 (sub_1802B6428.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802B1848 @ 0x1802B1848 (sub_1802B1848.c)
 *     sub_18051DF30 @ 0x18051DF30 (sub_18051DF30.c)
 */

__int64 *__fastcall sub_1802B1340(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x48uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1802B1848(v4, *a2);
    if ( *a1 )
      sub_18051DF30();
    *a1 = v5;
  }
  return a1;
}
