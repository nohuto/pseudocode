/*
 * XREFs of sub_1802312C0 @ 0x1802312C0
 * Callers:
 *     sub_18022FC10 @ 0x18022FC10 (sub_18022FC10.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802312C0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // r10d
  __int64 v6; // rsi
  int v10; // ebx
  wint_t v11; // ax

  v4 = 0;
  v6 = 0LL;
  do
  {
    if ( (unsigned int)v6 >= a2 )
      break;
    if ( (unsigned int)v6 >= a4 )
      break;
    v10 = towlower_l(*(_WORD *)(a1 + 2 * v6), qword_18075FA88);
    v11 = towlower_l(*(_WORD *)(a3 + 2 * v6), qword_18075FA88);
    v6 = (unsigned int)(v6 + 1);
    v4 = v10 - v11;
  }
  while ( v10 == v11 );
  if ( !v4 )
  {
    if ( (_DWORD)v6 == a2 )
    {
      if ( (_DWORD)v6 != a4 )
        return (unsigned int)-1;
    }
    else
    {
      return 1;
    }
  }
  return v4;
}
