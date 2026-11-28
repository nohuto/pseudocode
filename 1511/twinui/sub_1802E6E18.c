/*
 * XREFs of sub_1802E6E18 @ 0x1802E6E18
 * Callers:
 *     sub_1802E7D64 @ 0x1802E7D64 (sub_1802E7D64.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802E6EFC @ 0x1802E6EFC (sub_1802E6EFC.c)
 *     sub_1803FF580 @ 0x1803FF580 (sub_1803FF580.c)
 */

__int64 *__fastcall sub_1802E6E18(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, __int64 *a5)
{
  void *v9; // rax
  __int64 v10; // rdi

  *a1 = 0LL;
  v9 = operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_1802E6EFC((_DWORD)v9, *a2, *a3, *a4, *a5);
    if ( *a1 )
      sub_1803FF580(*a1 + 8);
    *a1 = v10;
  }
  return a1;
}
