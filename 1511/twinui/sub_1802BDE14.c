/*
 * XREFs of sub_1802BDE14 @ 0x1802BDE14
 * Callers:
 *     sub_1802C12A0 @ 0x1802C12A0 (sub_1802C12A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802BE960 @ 0x1802BE960 (sub_1802BE960.c)
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 *__fastcall sub_1802BDE14(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_1802BE960(v4, *a2);
    if ( *a1 )
      sub_18041D700(*a1);
    *a1 = v5;
  }
  return a1;
}
