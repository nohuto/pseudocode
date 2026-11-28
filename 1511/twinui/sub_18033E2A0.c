/*
 * XREFs of sub_18033E2A0 @ 0x18033E2A0
 * Callers:
 *     sub_18033E5B4 @ 0x18033E5B4 (sub_18033E5B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_18033E348 @ 0x18033E348 (sub_18033E348.c)
 */

__int64 __fastcall sub_18033E2A0(__int64 a1, _QWORD *a2, int a3, _QWORD *a4, __int64 *a5)
{
  void *v9; // rax
  __int64 v10; // rbp

  *(_QWORD *)a1 = 0LL;
  v9 = operator new(0x98uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v9 )
  {
    v10 = sub_18033E348((_DWORD)v9, *a2, a3, *a4, *a5);
    if ( *(_QWORD *)a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(*(_QWORD *)a1 + 8LL) + 16LL))(*(_QWORD *)a1 + 8LL);
    *(_QWORD *)a1 = v10;
  }
  return a1;
}
