/*
 * XREFs of sub_18050C174 @ 0x18050C174
 * Callers:
 *     sub_18050C034 @ 0x18050C034 (sub_18050C034.c)
 * Callees:
 *     sub_180032D38 @ 0x180032D38 (sub_180032D38.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_18050C174(_QWORD *a1, __int64 *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  __int64 v6; // rax

  *a1 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v5 = v4;
  if ( v4 )
  {
    sub_180032D38((__int64)v4);
    *v5 = off_18069D140;
    v6 = *a2;
    v5[2] = *a2;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 60));
    *((_DWORD *)v5 + 6) = 0;
    *((_DWORD *)v5 + 7) = 0;
    v5[4] = 0LL;
    *((_DWORD *)v5 + 10) = 0;
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v5;
  }
  return a1;
}
