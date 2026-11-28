/*
 * XREFs of sub_1801E42F8 @ 0x1801E42F8
 * Callers:
 *     sub_180493EF0 @ 0x180493EF0 (sub_180493EF0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 */

__int64 __fastcall sub_1801E42F8(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    sub_1800B27BC((volatile signed __int32 **)(a2 + 16));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
