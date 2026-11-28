/*
 * XREFs of sub_18010A98C @ 0x18010A98C
 * Callers:
 *     sub_18010A890 @ 0x18010A890 (sub_18010A890.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18010A98C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // rcx
  BOOL v5; // eax
  _DWORD *v6; // rcx
  _QWORD *v7; // r10
  __int64 v8; // r11
  unsigned int v9; // r8d
  _DWORD *v10; // rcx
  _QWORD *v11; // r10
  __int64 v12; // r11

  if ( *a2 == -499699522 && a2[1] == 1326126065 && a2[2] == -713643128 && a2[3] == -1212825885 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *a2 == 468966476 && a2[1] == 1329530784 && a2[2] == 1650129031 && a2[3] == -1377316260 )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      v5 = sub_180095C50(a2, dword_18060B1F8);
      v9 = 0;
      if ( v5 || sub_180095C50(v6, &stru_18060B208) )
      {
        *v7 = v8;
      }
      else if ( sub_180095C50(v10, &xmmword_18060B170) )
      {
        *v11 = v12 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v9;
  }
}
