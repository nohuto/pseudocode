/*
 * XREFs of sub_1801E2AD4 @ 0x1801E2AD4
 * Callers:
 *     sub_180223FCC @ 0x180223FCC (sub_180223FCC.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1801E2AD4(_DWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( *(_DWORD *)a2 == 1 )
  {
    *(_DWORD *)a2 = 2;
    sub_1800CA7D0((__int64 *)(a2 + 16));
    ++a1[2];
    --*a1;
  }
  else
  {
    return 0;
  }
  return v2;
}
