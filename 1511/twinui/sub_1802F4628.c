/*
 * XREFs of sub_1802F4628 @ 0x1802F4628
 * Callers:
 *     sub_1802F4974 @ 0x1802F4974 (sub_1802F4974.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802F4768 @ 0x1802F4768 (sub_1802F4768.c)
 *     sub_18052E5C0 @ 0x18052E5C0 (sub_18052E5C0.c)
 */

__int64 *__fastcall sub_1802F4628(__int64 *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _DWORD *a5, _DWORD *a6)
{
  void *v10; // rax
  __int64 v11; // rdi

  *a1 = 0LL;
  v10 = operator new(0x60uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v10 )
  {
    v11 = sub_1802F4768((_DWORD)v10, *a2, *a3, *a4, *a5, *a6);
    if ( *a1 )
      sub_18052E5C0();
    *a1 = v11;
  }
  return a1;
}
