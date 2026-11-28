/*
 * XREFs of sub_180054108 @ 0x180054108
 * Callers:
 *     sub_180053FDC @ 0x180053FDC (sub_180053FDC.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180054108(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r10
  __int64 v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  __int64 v8; // r10
  _QWORD *v9; // r8
  __int64 v10; // r10

  if ( (unsigned int)sub_180095C50(a2, &xmmword_1805EF030) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( (unsigned int)sub_180095C50(v2, &stru_1805EF450) )
    {
      *v6 = v8;
    }
    else if ( (unsigned int)sub_180095C50(v5, &xmmword_18060E310) )
    {
      *v9 = v10 + 8;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
