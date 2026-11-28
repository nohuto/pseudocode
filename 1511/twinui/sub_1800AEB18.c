/*
 * XREFs of sub_1800AEB18 @ 0x1800AEB18
 * Callers:
 *     sub_1800AEA20 @ 0x1800AEA20 (sub_1800AEA20.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800AEB18(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  BOOL v4; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *a2 != 1703202411 || a2[1] != 1237482882 || a2[2] != -1127822967 || a2[3] != 948746754 )
  {
    v3 = a1 + 8;
    if ( *a2 == -62389853 && a2[1] == 298789801 && a2[2] == -1442829918 && a2[3] == 1383283968 )
    {
      *a3 = v3;
    }
    else
    {
      if ( *a2 != -428157847 || a2[1] != 1131521093 || a2[2] != 1551541634 || a2[3] != -1000363793 )
      {
        v4 = sub_180095C50(a2, &stru_1805EF450);
        v7 = 0;
        if ( v4 )
          *v5 = v6 + 8;
        else
          return (unsigned int)-2147467262;
        return v7;
      }
      *a3 = v3 + 16;
    }
    return 0;
  }
  *a3 = a1;
  return 0LL;
}
