/*
 * XREFs of sub_18010A37C @ 0x18010A37C
 * Callers:
 *     sub_18010A260 @ 0x18010A260 (sub_18010A260.c)
 *     sub_180142510 @ 0x180142510 (sub_180142510.c)
 *     sub_1801DDD90 @ 0x1801DDD90 (sub_1801DDD90.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18010A37C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  BOOL v4; // eax
  _DWORD *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _QWORD *v12; // r10
  __int64 v13; // r11

  if ( *a2 == 56 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *a2 == 33874264 && a2[1] == 1234944083 && a2[2] == -777249663 && a2[3] == 1500901470 )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      v4 = sub_180095C50(a2, &xmmword_18060B1A0);
      v8 = 0;
      if ( v4
        || sub_180095C50(v5, &xmmword_18060B190)
        || sub_180095C50(v9, &xmmword_18060B170)
        || sub_180095C50(v10, &dword_18060B150) )
      {
        *v6 = v7;
      }
      else if ( sub_180095C50(v11, &dword_18060B130) )
      {
        *v12 = v13 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}
