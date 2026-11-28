/*
 * XREFs of sub_180119AB4 @ 0x180119AB4
 * Callers:
 *     sub_180119A64 @ 0x180119A64 (sub_180119A64.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800A30F0 @ 0x1800A30F0 (sub_1800A30F0.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 *     sub_18011AE04 @ 0x18011AE04 (sub_18011AE04.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180119AB4(_QWORD *a1, _QWORD *a2)
{
  void *v4; // rax
  void *v5; // rbx

  *a1 = 0LL;
  v4 = operator new(0x170uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_1800E9440((__int64)v4);
    *(_QWORD *)v5 = off_18060F088;
    *((_QWORD *)v5 + 2) = *a2;
    sub_180007414((_QWORD *)v5 + 2);
    *((_QWORD *)v5 + 3) = a2[1];
    sub_18011AE04((HSTRING *)v5 + 4);
    sub_1800A30F0((__int64)v5 + 48, a2 + 4);
    *((_QWORD *)v5 + 6) = &off_18060EFA8;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
