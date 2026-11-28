/*
 * XREFs of sub_180035810 @ 0x180035810
 * Callers:
 *     sub_180008770 @ 0x180008770 (sub_180008770.c)
 *     sub_18002D524 @ 0x18002D524 (sub_18002D524.c)
 *     sub_180035190 @ 0x180035190 (sub_180035190.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_1801670A0 @ 0x1801670A0 (sub_1801670A0.c)
 * Callees:
 *     sub_180035928 @ 0x180035928 (sub_180035928.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180035810(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  __int64 v5; // r9
  int v6; // esi
  _QWORD *v7; // r8

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  else
  {
    v6 = sub_180035928(a1, v5);
    if ( v6 >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)v6;
}
