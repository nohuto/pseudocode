/*
 * XREFs of sub_180011870 @ 0x180011870
 * Callers:
 *     sub_180011580 @ 0x180011580 (sub_180011580.c)
 * Callees:
 *     sub_1800116D4 @ 0x1800116D4 (sub_1800116D4.c)
 *     sub_180097310 @ 0x180097310 (sub_180097310.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180011870(__int64 *a1, __int64 *a2, int *a3, int *a4, __int64 *a5)
{
  __int64 v9; // rdi
  _DWORD *v10; // rax
  __int64 v11; // rbx
  int v12; // ebx
  void (__fastcall *v13)(__int64); // rsi

  *a1 = 0LL;
  v9 = 0LL;
  v10 = operator new(0x30uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v11 = (__int64)v10;
  if ( v10 )
  {
    v10[3] = 1;
    *(_QWORD *)v10 = off_1805F0C50;
    if ( qword_18075FC18 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_18075FC18 + 8LL))(qword_18075FC18);
    *(_QWORD *)v11 = off_1805F0A48;
    *(_QWORD *)(v11 + 16) = 0LL;
    *(_DWORD *)(v11 + 24) = 0;
    *(_QWORD *)(v11 + 32) = 0LL;
    *(_DWORD *)(v11 + 40) = 100;
    v9 = v11;
    v12 = sub_1800116D4(v11, *a2, *a3, *a4, *a5);
    if ( v12 >= 0 )
    {
      if ( v9 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
      *a1 = v9;
      v12 = 0;
    }
  }
  else
  {
    v12 = -2147024882;
  }
  if ( v9 )
  {
    v13 = *(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL);
    if ( (char *)v13 == (char *)sub_180097310 )
      sub_180097310(v9);
    else
      v13(v9);
  }
  return (unsigned int)v12;
}
