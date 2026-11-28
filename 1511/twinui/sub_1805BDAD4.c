/*
 * XREFs of sub_1805BDAD4 @ 0x1805BDAD4
 * Callers:
 *     sub_1805BF350 @ 0x1805BF350 (sub_1805BF350.c)
 *     sub_1805C2E70 @ 0x1805C2E70 (sub_1805C2E70.c)
 *     sub_1805C2F60 @ 0x1805C2F60 (sub_1805C2F60.c)
 *     sub_1805C3030 @ 0x1805C3030 (sub_1805C3030.c)
 *     sub_1805C3100 @ 0x1805C3100 (sub_1805C3100.c)
 *     sub_1805C31E4 @ 0x1805C31E4 (sub_1805C31E4.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805BDCCC @ 0x1805BDCCC (sub_1805BDCCC.c)
 *     sub_1805BE620 @ 0x1805BE620 (sub_1805BE620.c)
 */

_QWORD *__fastcall sub_1805BDAD4(_QWORD *a1, _DWORD *a2, int a3, int a4, __int64 *a5)
{
  void *v9; // rax
  __int64 v10; // rax

  *a1 = 0LL;
  v9 = operator new(0x240uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_1805BDCCC((_DWORD)v9, *a2, a3, a4, *a5);
    sub_1805BE620(a1, v10);
  }
  return a1;
}
