/*
 * XREFs of sub_18051CD0C @ 0x18051CD0C
 * Callers:
 *     sub_1801F2FB4 @ 0x1801F2FB4 (sub_1801F2FB4.c)
 *     sub_18051E4CC @ 0x18051E4CC (sub_18051E4CC.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801EF018 @ 0x1801EF018 (sub_1801EF018.c)
 */

_QWORD *__fastcall sub_18051CD0C(_QWORD *a1, int *a2, __int64 *a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx
  __int64 v8; // rsi
  int v9; // edi

  *a1 = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v7 = v6;
  if ( v6 )
  {
    v8 = *a3;
    v9 = *a2;
    sub_1801EF018((__int64)v6);
    v7[4] = v9;
    *(_QWORD *)v7 = off_18069DBE8;
    *((_QWORD *)v7 + 3) = v8;
    sub_180007414((_QWORD *)v7 + 3);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v7;
  }
  return a1;
}
