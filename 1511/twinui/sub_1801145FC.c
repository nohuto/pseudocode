/*
 * XREFs of sub_1801145FC @ 0x1801145FC
 * Callers:
 *     sub_180116800 @ 0x180116800 (sub_180116800.c)
 *     sub_18011773C @ 0x18011773C (sub_18011773C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801145FC(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( !sub_180095C50(a2, &iid) )
  {
    if ( *v5 == 1079264466 && v5[1] == 1223539365 && v5[2] == 1940324011 && v5[3] == 1676151799
      || *v5 == 1229475324 && v5[1] == 1294472138 && v5[2] == 479730602 && v5[3] == -919081631 )
    {
      *v4 = a1;
    }
    else
    {
      if ( *v5 != -1811144131 || v5[1] != 1239112668 || v5[2] != -203125610 || v5[3] != 1888656367 )
      {
        if ( *v5 == 597982132 && v5[1] == 1322238572 && v5[2] == -1101010779 && v5[3] == -699016209 )
        {
          v6 = 0;
          *v4 = a1 + 120;
          goto LABEL_13;
        }
        v6 = -2147467262;
LABEL_12:
        if ( v6 < 0 )
          return (unsigned int)v6;
LABEL_13:
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
        return (unsigned int)v6;
      }
      *v4 = a1 + 8;
    }
    v6 = 0;
    goto LABEL_12;
  }
  *v4 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
