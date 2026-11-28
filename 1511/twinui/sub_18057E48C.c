/*
 * XREFs of sub_18057E48C @ 0x18057E48C
 * Callers:
 *     sub_180397F14 @ 0x180397F14 (sub_180397F14.c)
 *     sub_1804B8640 @ 0x1804B8640 (sub_1804B8640.c)
 * Callees:
 *     sub_1800CBB20 @ 0x1800CBB20 (sub_1800CBB20.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_18057E48C(__int64 a1, __int64 a2)
{
  void *v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rbp
  __int64 v7; // r15
  _QWORD **v8; // rcx

  v4 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = 0;
  if ( v4 )
    v6 = sub_1800CBB20((__int64)v4, a2, &xmmword_1806D93D8);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = *(_QWORD *)(a1 + 208);
    if ( v7 )
    {
      (*(void (__fastcall **)(_QWORD, __int128 *, _QWORD, _QWORD))(**(_QWORD **)(v7 + 16) + 32LL))(
        *(_QWORD *)(v7 + 16),
        &xmmword_1805EE448,
        *(_QWORD *)(a1 + 208),
        0LL);
      v8 = *(_QWORD ***)(a1 + 208);
      if ( v8 )
        sub_180203D94(v8);
    }
    *(_QWORD *)(a1 + 208) = v6;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
