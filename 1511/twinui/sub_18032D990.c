/*
 * XREFs of sub_18032D990 @ 0x18032D990
 * Callers:
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 *     sub_18039B6B0 @ 0x18039B6B0 (sub_18039B6B0.c)
 *     sub_1803AEA54 @ 0x1803AEA54 (sub_1803AEA54.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1805A4B38 @ 0x1805A4B38 (sub_1805A4B38.c)
 */

__int64 *__fastcall sub_18032D990(__int64 *a1)
{
  void *v2; // rax
  __int64 v3; // rbp

  *a1 = 0LL;
  v2 = operator new(0x158uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v3 = sub_1805A4B38(v2);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
