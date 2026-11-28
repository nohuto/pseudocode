/*
 * XREFs of sub_1803BD918 @ 0x1803BD918
 * Callers:
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 * Callees:
 *     sub_1800CBB20 @ 0x1800CBB20 (sub_1800CBB20.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_1803BD918(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  void *v5; // rax
  __int64 v6; // rsi
  _QWORD **v7; // rcx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 896) || *(_QWORD *)(a1 + 608) && *(_QWORD *)(a1 + 624) )
  {
    v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v5 )
      v6 = sub_1800CBB20((__int64)v5, a2, &xmmword_1806C3FE0);
    else
      v6 = 0LL;
    if ( v6 )
    {
      v7 = *(_QWORD ***)(a1 + 680);
      *(_QWORD *)(a1 + 680) = 0LL;
      if ( v7 )
        sub_180203D94(v7);
      *(_QWORD *)(a1 + 680) = v6;
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v2;
}
