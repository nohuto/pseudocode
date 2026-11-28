/*
 * XREFs of sub_180265BB0 @ 0x180265BB0
 * Callers:
 *     sub_18026A290 @ 0x18026A290 (sub_18026A290.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801DE220 @ 0x1801DE220 (sub_1801DE220.c)
 *     sub_1802681D4 @ 0x1802681D4 (sub_1802681D4.c)
 */

__int64 __fastcall sub_180265BB0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  _DWORD *v7; // rcx
  _QWORD *v8; // r8
  int v9; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) && !sub_180095C50(v5, &stru_1805EED80) )
  {
    if ( sub_180095C50(v7, &stru_1805EFC60) )
    {
      *v8 = a1;
      v9 = 0;
    }
    else
    {
      v9 = sub_1801DE220(a1 + 8, a2);
      if ( v9 >= 0 )
        goto LABEL_8;
      v9 = sub_1802681D4(a1 + 88, a2);
    }
    if ( v9 < 0 )
      return (unsigned int)v9;
LABEL_8:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
    return (unsigned int)v9;
  }
  *v6 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
