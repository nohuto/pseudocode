/*
 * XREFs of sub_180407DB0 @ 0x180407DB0
 * Callers:
 *     sub_180419DE0 @ 0x180419DE0 (sub_180419DE0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040DBCC @ 0x18040DBCC (sub_18040DBCC.c)
 *     sub_18041D8C0 @ 0x18041D8C0 (sub_18041D8C0.c)
 */

__int64 *__fastcall sub_180407DB0(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040DBCC(v4, *a2);
    if ( *a1 )
      sub_18041D8C0(*a1);
    *a1 = v5;
  }
  return a1;
}
