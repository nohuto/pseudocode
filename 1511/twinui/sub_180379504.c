/*
 * XREFs of sub_180379504 @ 0x180379504
 * Callers:
 *     sub_18037DA94 @ 0x18037DA94 (sub_18037DA94.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18037AB10 @ 0x18037AB10 (sub_18037AB10.c)
 *     sub_180380468 @ 0x180380468 (sub_180380468.c)
 */

__int64 *__fastcall sub_180379504(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        _DWORD *a4,
        _DWORD *a5,
        __int64 *a6,
        __int64 *a7)
{
  void *v11; // rax
  __int64 v12; // rdi

  *a1 = 0LL;
  v11 = operator new(0x78uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v11 )
  {
    v12 = sub_180380468((_DWORD)v11, *a2, *a3, *a4, *a5, *a6, *a7);
    if ( *a1 )
      sub_18037AB10(*a1);
    *a1 = v12;
  }
  return a1;
}
