/*
 * XREFs of sub_1800DF3E0 @ 0x1800DF3E0
 * Callers:
 *     sub_180017940 @ 0x180017940 (sub_180017940.c)
 *     sub_18015B480 @ 0x18015B480 (sub_18015B480.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180096AA0 @ 0x180096AA0 (sub_180096AA0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800DF3E0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v5 == 1069557117 && v5[1] == 1255350722 && v5[2] == 1224585359 && v5[3] == -503000548
    || *v5 == -105327437 && v5[1] == 1149002970 && v5[2] == -2039956815 && v5[3] == -689041387 )
  {
    *v4 = a1;
    v6 = 0;
  }
  else
  {
    v6 = sub_180096AA0(a1 + 40, v5, v4);
    if ( v6 < 0 )
      return (unsigned int)v6;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
