/*
 * XREFs of sub_1803564FC @ 0x1803564FC
 * Callers:
 *     sub_18035CCB4 @ 0x18035CCB4 (sub_18035CCB4.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B83EC @ 0x1800B83EC (sub_1800B83EC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_1803564FC(_QWORD *a1)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rbx

  *a1 = 0LL;
  v2 = operator new(0x250uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v3 = v2;
  if ( v2 )
  {
    sub_1800B83EC((__int64)v2);
    v3[5] = -1;
    *(_QWORD *)v3 = off_180677F00;
    *((_WORD *)v3 + 8) = 0;
    unknown_libname_1((_QWORD *)v3 + 3);
    *((_QWORD *)v3 + 73) = 0LL;
    *((_WORD *)v3 + 16) = 0;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v3;
  }
  return a1;
}
