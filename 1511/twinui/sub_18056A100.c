/*
 * XREFs of sub_18056A100 @ 0x18056A100
 * Callers:
 *     sub_18056A5D0 @ 0x18056A5D0 (sub_18056A5D0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18056A100(_QWORD *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx

  v2 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    unknown_libname_1(v2 + 1);
    *(_DWORD *)(v3 + 16) = 0;
    *(_QWORD *)v3 = off_1806A0010;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  sub_180007414(a1);
  return a1;
}
