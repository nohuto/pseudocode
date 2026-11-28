/*
 * XREFs of sub_1800285F8 @ 0x1800285F8
 * Callers:
 *     sub_180029740 @ 0x180029740 (sub_180029740.c)
 *     sub_180047728 @ 0x180047728 (sub_180047728.c)
 * Callees:
 *     sub_180028890 @ 0x180028890 (sub_180028890.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800285F8(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0LL;
  }
  if ( *v5 == -1237536422 && v5[1] == 1245303210 && v5[2] == -378009924 && v5[3] == -990561404
    || *v5 == 1229475324 && v5[1] == 1294472138 && v5[2] == 479730602 && v5[3] == -919081631 )
  {
    *v4 = a1;
LABEL_13:
    v6 = 0;
    goto LABEL_6;
  }
  if ( *v5 == -1811144131 && v5[1] == 1239112668 && v5[2] == -203125610 && v5[3] == 1888656367 )
  {
    *v4 = a1 + 8;
    goto LABEL_13;
  }
  v6 = sub_180028890(a1 + 120, v5);
LABEL_6:
  if ( v6 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
