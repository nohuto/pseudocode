/*
 * XREFs of sub_1801232D8 @ 0x1801232D8
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180088180 @ 0x180088180 (sub_180088180.c)
 *     sub_1800890D0 @ 0x1800890D0 (sub_1800890D0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 * Callees:
 *     sub_180095C80 @ 0x180095C80 (sub_180095C80.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1801232D8(__int64 a1, int *a2, _QWORD *a3)
{
  int v4; // esi
  _DWORD *v6; // r11
  __int64 v7; // rdi

  *a3 = 0LL;
  if ( *a2 || a2[1] || a2[2] != 192 || a2[3] != 1174405120 )
  {
    if ( *a2 == -1599587927 && a2[1] == 1250069921 && a2[2] == 227437184 && a2[3] == 1453320004
      || *a2 == -690132783 && a2[1] == 1127384829 && a2[2] == -1097177466 && a2[3] == 1288872670 )
    {
      *a3 = a1;
    }
    else
    {
      v4 = sub_180095C80(a1 + 8, a2, a3);
      if ( v4 >= 0 )
        goto LABEL_10;
      v7 = a1 + 64;
      if ( *v6 == -1317183097 && v6[1] == 1179322631 && v6[2] == -250713951 && v6[3] == -1317923462 )
      {
        *a3 = v7;
      }
      else
      {
        if ( *v6 != -802864655 || v6[1] != 1298463617 || v6[2] != 552940206 || v6[3] != -774134024 )
        {
          v4 = -2147467262;
LABEL_9:
          if ( v4 < 0 )
            return (unsigned int)v4;
LABEL_10:
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
          return (unsigned int)v4;
        }
        *a3 = v7 + 8;
      }
    }
    v4 = 0;
    goto LABEL_9;
  }
  *a3 = a1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
  return 0LL;
}
