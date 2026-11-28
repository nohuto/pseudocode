/*
 * XREFs of sub_180407C9C @ 0x180407C9C
 * Callers:
 *     sub_1804160B0 @ 0x1804160B0 (sub_1804160B0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18040D988 @ 0x18040D988 (sub_18040D988.c)
 *     sub_18041D700 @ 0x18041D700 (sub_18041D700.c)
 */

__int64 *__fastcall sub_180407C9C(__int64 *a1, _QWORD *a2)
{
  void *v4; // rax
  __int64 v5; // rdi

  *a1 = 0LL;
  v4 = operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v5 = sub_18040D988(v4, *a2);
    if ( *a1 )
      sub_18041D700(*a1);
    *a1 = v5;
  }
  return a1;
}
