/*
 * XREFs of sub_1800DB488 @ 0x1800DB488
 * Callers:
 *     sub_1800DCE90 @ 0x1800DCE90 (sub_1800DCE90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     sub_1800DB1F0 @ 0x1800DB1F0 (sub_1800DB1F0.c)
 *     sub_1800DB310 @ 0x1800DB310 (sub_1800DB310.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800DB488(_QWORD *a1, HWND *a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  int v7; // ebp
  _DWORD *v8; // rcx
  _DWORD *v9; // r9
  _DWORD *v10; // rdx

  *a1 = 0LL;
  v4 = 0LL;
  v5 = operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  v6 = v5;
  if ( v5 )
  {
    sub_1800DB310((__int64)v5);
    *v6 = off_1805F57C8;
    v6[12] = off_1805F5820;
    v4 = v6;
    v7 = sub_1800DB1F0((__int64)v6, *a2);
    if ( v7 < 0 )
      goto LABEL_7;
    *a1 = 0LL;
    if ( sub_180095C50(&dword_1805F5910, &iid) )
    {
      *a1 = v6;
      (*(void (__fastcall **)(_QWORD *))(*v6 + 8LL))(v6);
      v7 = 0;
    }
    else
    {
      if ( sub_180095C50(v8, v9) )
      {
        *a1 = v6;
        v7 = 0;
LABEL_6:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 8LL))(*a1);
        goto LABEL_7;
      }
      v7 = sub_180096AA0((__int64)(v6 + 12), v10, a1);
      if ( v7 >= 0 )
        goto LABEL_6;
    }
  }
  else
  {
    v7 = -2147024882;
  }
LABEL_7:
  if ( v4 )
    sub_1800DCC50(v4);
  return (unsigned int)v7;
}
