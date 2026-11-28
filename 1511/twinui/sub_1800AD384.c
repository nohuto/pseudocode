/*
 * XREFs of sub_1800AD384 @ 0x1800AD384
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_1800A6540 @ 0x1800A6540 (sub_1800A6540.c)
 *     sub_1800AD2A0 @ 0x1800AD2A0 (sub_1800AD2A0.c)
 *     sub_1801426B0 @ 0x1801426B0 (sub_1801426B0.c)
 *     sub_1801DDCA0 @ 0x1801DDCA0 (sub_1801DDCA0.c)
 * Callees:
 *     sub_180034D28 @ 0x180034D28 (sub_180034D28.c)
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800AD384(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v3; // eax
  _DWORD *v4; // r9
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d
  __int64 v8; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // r9

  if ( *a2 != -1350114592 || a2[1] != 1282060589 || a2[2] != -1428727140 || a2[3] != -1877077915 )
  {
    v3 = sub_180095C50(a2, &dword_1805EED50);
    v7 = 0;
    if ( !v3 )
    {
      v8 = v6 + 16;
      if ( *v4 == 56 && !v4[1] && v4[2] == 192 && v4[3] == 1174405120
        || (v8 = v6 + 24, *v4 == -1026420319) && v4[1] == 1236641492 && v4[2] == 1289159831 && v4[3] == -286138444 )
      {
        *v5 = v8;
        return v7;
      }
      if ( !sub_180095C50(v4, &xmmword_1805FAA00) && !sub_180095C50(v10, &dword_18060B150) )
        return (unsigned int)sub_180034D28(v6 + 8, v11);
    }
    *v5 = v6;
    return v7;
  }
  *a3 = a1;
  return 0LL;
}
