/*
 * XREFs of sub_180028780 @ 0x180028780
 * Callers:
 *     sub_180110480 @ 0x180110480 (sub_180110480.c)
 *     sub_180166B70 @ 0x180166B70 (sub_180166B70.c)
 *     sub_180166B80 @ 0x180166B80 (sub_180166B80.c)
 *     sub_180166B90 @ 0x180166B90 (sub_180166B90.c)
 *     sub_180166BA0 @ 0x180166BA0 (sub_180166BA0.c)
 *     sub_180166BB0 @ 0x180166BB0 (sub_180166BB0.c)
 * Callees:
 *     sub_180028890 @ 0x180028890 (sub_180028890.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180028780(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v4; // r8
  _DWORD *v5; // r9
  int v6; // esi

  *a3 = 0LL;
  if ( (unsigned int)sub_180095C50(a2, &iid) )
  {
    *v4 = a1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    return 0;
  }
  if ( *v5 == -1237536422 && v5[1] == 1245303210 && v5[2] == -378009924 && v5[3] == -990561404
    || *v5 == 1229475324 && v5[1] == 1294472138 && v5[2] == 479730602 && v5[3] == -919081631 )
  {
    *v4 = a1;
  }
  else
  {
    if ( *v5 != -1811144131 || v5[1] != 1239112668 || v5[2] != -203125610 || v5[3] != 1888656367 )
    {
      v6 = sub_180028890(a1 + 120, v5);
      goto LABEL_6;
    }
    *v4 = a1 + 8;
  }
  v6 = 0;
LABEL_6:
  if ( v6 >= 0 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v4 + 8LL))(*v4);
  return (unsigned int)v6;
}
