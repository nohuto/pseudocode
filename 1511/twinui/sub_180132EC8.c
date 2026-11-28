/*
 * XREFs of sub_180132EC8 @ 0x180132EC8
 * Callers:
 *     sub_180132E68 @ 0x180132E68 (sub_180132E68.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180132F58 @ 0x180132F58 (sub_180132F58.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 *__fastcall sub_180132EC8(__int64 *a1, _QWORD *a2)
{
  void *v4; // rbx
  __int64 v5; // rbp
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v7[0] = *a2;
    sub_180007414(v7);
    v7[1] = a2[1];
    v5 = sub_180132F58(v4, v7);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
