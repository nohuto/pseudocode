/*
 * XREFs of sub_1800AED4C @ 0x1800AED4C
 * Callers:
 *     sub_1800AE3B0 @ 0x1800AE3B0 (sub_1800AE3B0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800AED4C(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // ecx
  BOOL v5; // eax
  _QWORD *v6; // r8
  __int64 v7; // r10

  if ( *a2 == -428157847 && a2[1] == 1131521093 && a2[2] == 1551541634 && a2[3] == -1000363793 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    if ( *a2 == 1593280783 && a2[1] == 1113141659 && a2[2] == -449441907 && a2[3] == -837416449 )
    {
      *a3 = a1 + 8;
      return 0;
    }
    else
    {
      v5 = sub_180095C50(a2, dword_1805FDA68);
      v3 = 0;
      if ( v5 )
        *v6 = v7 + 8;
      else
        return (unsigned int)-2147467262;
    }
    return v3;
  }
}
