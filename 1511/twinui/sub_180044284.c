/*
 * XREFs of sub_180044284 @ 0x180044284
 * Callers:
 *     sub_180004C88 @ 0x180004C88 (sub_180004C88.c)
 *     sub_180007810 @ 0x180007810 (sub_180007810.c)
 * Callees:
 *     sub_180027E14 @ 0x180027E14 (sub_180027E14.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180044284(__int64 a1, __int64 a2, _QWORD *a3)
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
  if ( *v5 == 949100983 && v5[1] == 1294319400 && v5[2] == 1236533653 && v5[3] == -517242339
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
  v6 = sub_180027E14(a1 + 120, (__int64)v5);
LABEL_6:
  if ( v6 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
