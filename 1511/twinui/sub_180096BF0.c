/*
 * XREFs of sub_180096BF0 @ 0x180096BF0
 * Callers:
 *     sub_180025784 @ 0x180025784 (sub_180025784.c)
 *     sub_180025ABC @ 0x180025ABC (sub_180025ABC.c)
 *     sub_180025E10 @ 0x180025E10 (sub_180025E10.c)
 *     sub_1800B28F0 @ 0x1800B28F0 (sub_1800B28F0.c)
 *     sub_1801376C0 @ 0x1801376C0 (sub_1801376C0.c)
 *     sub_1801606E0 @ 0x1801606E0 (sub_1801606E0.c)
 *     sub_1801606F0 @ 0x1801606F0 (sub_1801606F0.c)
 *     sub_180160700 @ 0x180160700 (sub_180160700.c)
 *     sub_180160710 @ 0x180160710 (sub_180160710.c)
 *     sub_180160720 @ 0x180160720 (sub_180160720.c)
 *     sub_180160730 @ 0x180160730 (sub_180160730.c)
 *     sub_180160740 @ 0x180160740 (sub_180160740.c)
 *     sub_180160750 @ 0x180160750 (sub_180160750.c)
 *     sub_180160760 @ 0x180160760 (sub_180160760.c)
 *     sub_180160770 @ 0x180160770 (sub_180160770.c)
 *     sub_180160780 @ 0x180160780 (sub_180160780.c)
 * Callees:
 *     sub_180095850 @ 0x180095850 (sub_180095850.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     sub_180098070 @ 0x180098070 (sub_180098070.c)
 *     sub_180117E80 @ 0x180117E80 (sub_180117E80.c)
 *     sub_180117F00 @ 0x180117F00 (sub_180117F00.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180096BF0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v5; // r8
  int v6; // ebx
  _QWORD *v7; // r11
  __int64 v8; // rcx

  *a3 = 0LL;
  if ( sub_180095C50(a2, &iid) )
  {
    *v5 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  else
  {
    v6 = sub_180117F00(a1, a2);
    if ( v6 < 0 )
      v6 = sub_180117E80(a1 + 16);
    if ( v6 >= 0 )
      goto LABEL_8;
    v6 = sub_180098070(a1 + 64, a2);
    if ( v6 < 0 )
      v6 = sub_180095850(v8 + 8, (__int64)a2);
    if ( v6 >= 0 )
LABEL_8:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
    return (unsigned int)v6;
  }
}
