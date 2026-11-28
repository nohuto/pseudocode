/*
 * XREFs of sub_180114830 @ 0x180114830
 * Callers:
 *     sub_1801103A0 @ 0x1801103A0 (sub_1801103A0.c)
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_180166900 @ 0x180166900 (sub_180166900.c)
 *     sub_180166910 @ 0x180166910 (sub_180166910.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180114830(__int64 a1, _DWORD *a2, _QWORD *a3)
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
  if ( *v5 == 1079264466 && v5[1] == 1223539365 && v5[2] == 1940324011 && v5[3] == 1676151799
    || *v5 == 1229475324 && v5[1] == 1294472138 && v5[2] == 479730602 && v5[3] == -919081631 )
  {
    *v4 = a1;
LABEL_18:
    v6 = 0;
    goto LABEL_7;
  }
  if ( *v5 == -1811144131 && v5[1] == 1239112668 && v5[2] == -203125610 && v5[3] == 1888656367 )
  {
    *v4 = a1 + 8;
    goto LABEL_18;
  }
  if ( *v5 == 597982132 && v5[1] == 1322238572 && v5[2] == -1101010779 && v5[3] == -699016209 )
  {
    v6 = 0;
    *v4 = a1 + 120;
    goto LABEL_13;
  }
  v6 = -2147467262;
LABEL_7:
  if ( v6 >= 0 )
LABEL_13:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
