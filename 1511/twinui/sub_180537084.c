/*
 * XREFs of sub_180537084 @ 0x180537084
 * Callers:
 *     sub_1805381A0 @ 0x1805381A0 (sub_1805381A0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180537364 @ 0x180537364 (sub_180537364.c)
 *     sub_180537698 @ 0x180537698 (sub_180537698.c)
 */

_QWORD *__fastcall sub_180537084(_QWORD *a1, _QWORD *a2, _DWORD *a3, int a4, __int64 *a5)
{
  __int64 v5; // rbx
  void *v10; // rax
  __int64 v11; // rax

  LODWORD(v5) = 0;
  *a1 = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    if ( *a2 )
      v5 = *a2 + 32LL;
    v11 = sub_180537364((_DWORD)v10, v5, *a3, a4, *a5);
    sub_180537698(a1, v11);
  }
  return a1;
}
