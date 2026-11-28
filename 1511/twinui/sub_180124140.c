/*
 * XREFs of sub_180124140 @ 0x180124140
 * Callers:
 *     sub_18009B6C0 @ 0x18009B6C0 (sub_18009B6C0.c)
 *     sub_18013EAEC @ 0x18013EAEC (sub_18013EAEC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180124140(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v4; // r10
  BOOL v5; // eax
  _QWORD *v6; // r8
  __int64 v7; // r10
  unsigned int v8; // ecx

  if ( *a2 == 720388634 && a2[1] == 1266591676 && a2[2] == 394167742 && a2[3] == -2064711744 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = a1 + 8;
    if ( *a2 == -24019057 && a2[1] == 1101352468 && a2[2] == -106317181 && a2[3] == 121250014
      || (v4 = a1 + 16, *a2 == -1796592748) && a2[1] == 1239476684 && a2[2] == 1693384640 && a2[3] == -1873047606 )
    {
      *a3 = v4;
      return 0;
    }
    else
    {
      v5 = sub_180095C50(a2, &dword_1805F6828);
      v8 = 0;
      if ( v5 )
        *v6 = v7;
      else
        return (unsigned int)-2147467262;
    }
    return v8;
  }
}
