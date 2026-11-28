/*
 * XREFs of sub_180407D54 @ 0x180407D54
 * Callers:
 *     sub_180419D30 @ 0x180419D30 (sub_180419D30.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040DB44 @ 0x18040DB44 (sub_18040DB44.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 *__fastcall sub_180407D54(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040DB44(v4, *a2);
    if ( *a1 )
      sub_18041D8C0(*a1);
    *a1 = v5;
  }
  return a1;
}
