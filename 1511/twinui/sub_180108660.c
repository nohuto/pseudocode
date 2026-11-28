/*
 * XREFs of sub_180108660 @ 0x180108660
 * Callers:
 *     sub_1800CAEE0 @ 0x1800CAEE0 (sub_1800CAEE0.c)
 *     sub_1800CAF6C @ 0x1800CAF6C (sub_1800CAF6C.c)
 *     sub_1801665D0 @ 0x1801665D0 (sub_1801665D0.c)
 *     sub_1801665E0 @ 0x1801665E0 (sub_1801665E0.c)
 *     sub_1801665F0 @ 0x1801665F0 (sub_1801665F0.c)
 *     sub_180166600 @ 0x180166600 (sub_180166600.c)
 *     sub_180166610 @ 0x180166610 (sub_180166610.c)
 *     sub_180166620 @ 0x180166620 (sub_180166620.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180108718 @ 0x180108718 (sub_180108718.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180108660(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _QWORD *v7; // r8
  __int64 v8; // r11
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v6 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    if ( sub_180095C50(v5, &dword_1805EED50) )
    {
      *v7 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_180117E80(a1 + 32);
    }
    if ( v9 >= 0 || (v9 = sub_180108718(a1 + 80, v8), v9 >= 0) )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return (unsigned int)v9;
}
