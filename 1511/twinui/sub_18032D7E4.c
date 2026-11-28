/*
 * XREFs of sub_18032D7E4 @ 0x18032D7E4
 * Callers:
 *     sub_18032F810 @ 0x18032F810 (sub_18032F810.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1802C9598 @ 0x1802C9598 (sub_1802C9598.c)
 */

_QWORD *__fastcall sub_18032D7E4(_QWORD *a1)
{
  _BYTE *v2; // rax
  _BYTE *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x90uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1802C9598((__int64)v2);
    v3[126] = 1;
    *(_QWORD *)v3 = &off_1806775B0;
    *((_QWORD *)v3 + 2) = off_18067E728;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
