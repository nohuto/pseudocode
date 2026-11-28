/*
 * XREFs of sub_180030F78 @ 0x180030F78
 * Callers:
 *     sub_180031740 @ 0x180031740 (sub_180031740.c)
 *     sub_1801DFD48 @ 0x1801DFD48 (sub_1801DFD48.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall sub_180030F78(_QWORD *a1, __int64 *a2, __int64 *a3, __int64 *a4, int *a5)
{
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  __int64 v11; // rsi
  __int64 v12; // r15
  __int64 v13; // rbp
  int v14; // r13d
  __int64 v15; // rbp

  *a1 = 0LL;
  v9 = operator new(0x40uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v10 = v9;
  if ( v9 )
  {
    v11 = *a3;
    v12 = *a2;
    v13 = qword_18075FC18;
    v14 = *a5;
    v9[1] = &off_180657FF8;
    *v9 = off_1805F9C18;
    v9[1] = off_1805F9BF0;
    *((_DWORD *)v9 + 5) = 1;
    if ( v13 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    *v10 = off_1805F9AD8;
    v10[1] = off_1805F9AB0;
    v10[3] = 0LL;
    *((_DWORD *)v10 + 8) = v14;
    v15 = *a4;
    v10[5] = *a4;
    if ( v15 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
    v10[6] = v12;
    if ( v12 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v10[7] = v11;
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
    if ( *a1 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  return a1;
}
