/*
 * XREFs of sub_1800F9C28 @ 0x1800F9C28
 * Callers:
 *     sub_1800F9AF0 @ 0x1800F9AF0 (sub_1800F9AF0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800F9C28(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  BOOL v4; // eax
  _DWORD *v5; // rcx
  _QWORD *v6; // r10
  __int64 v7; // r11
  unsigned int v8; // r8d
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _QWORD *v11; // r10
  __int64 v12; // r11

  if ( *a2 == 855115843 && a2[1] == 1195660107 && a2[2] == 1371424149 && a2[3] == 1362250370 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = a1 + 8;
    if ( *a2 == -1811144131 && a2[1] == 1239112668 && a2[2] == -203125610 && a2[3] == 1888656367 )
    {
      *a3 = v3;
      return 0;
    }
    else
    {
      v4 = sub_180095C50(a2, &dword_1805F6F18);
      v8 = 0;
      if ( v4 || sub_180095C50(v5, &dword_1805F6F28) || sub_180095C50(v9, &dword_1805F6F38) )
      {
        *v6 = v7;
      }
      else if ( sub_180095C50(v10, &stru_1805F6F48) )
      {
        *v11 = v12 + 8;
      }
      else
      {
        return (unsigned int)-2147467262;
      }
    }
    return v8;
  }
}
