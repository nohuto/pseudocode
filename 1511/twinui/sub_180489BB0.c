/*
 * XREFs of sub_180489BB0 @ 0x180489BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802CCBAC @ 0x1802CCBAC (sub_1802CCBAC.c)
 */

__int64 __fastcall sub_180489BB0(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  int v5; // r9d
  __int64 v6; // r10

  if ( *(_QWORD *)(a1 + 248) )
  {
    v4 = 0;
    v5 = 1;
    do
    {
      if ( v4 >= 2 )
        break;
      if ( (unsigned int)sub_1802CCBAC(a2, (__int64)&unk_180759390 + 28 * v4)
        && *(_DWORD *)(a2 + 20) == *(_DWORD *)((char *)&unk_180759390 + v6 + 20) )
      {
        v5 = DirectUI::TouchSelect::SetSelectionIndex(*(DirectUI::TouchSelect **)(a1 + 248), v4);
      }
      ++v4;
    }
    while ( v5 >= 0 );
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v5;
}
