/*
 * XREFs of sub_1800AFAE0 @ 0x1800AFAE0
 * Callers:
 *     sub_1800AF510 @ 0x1800AF510 (sub_1800AF510.c)
 *     sub_180142DF4 @ 0x180142DF4 (sub_180142DF4.c)
 *     sub_1801435F0 @ 0x1801435F0 (sub_1801435F0.c)
 *     sub_180166760 @ 0x180166760 (sub_180166760.c)
 *     sub_180166770 @ 0x180166770 (sub_180166770.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800AFAE0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  _DWORD *v8; // r9
  int v9; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( sub_180095C50(v4, &stru_1805EF4C0) || (a1 += 8LL, sub_180095C50(v6, dword_1805EF4D0)) )
  {
    *v7 = a1;
    v9 = 0;
LABEL_7:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v9;
  }
  v9 = sub_180096AA0(a1 + 8, v8, v7);
  if ( v9 >= 0 )
    goto LABEL_7;
  return (unsigned int)v9;
}
