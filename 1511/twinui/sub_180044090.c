/*
 * XREFs of sub_180044090 @ 0x180044090
 * Callers:
 *     sub_180043FCC @ 0x180043FCC (sub_180043FCC.c)
 * Callees:
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 */

__int64 __fastcall sub_180044090(__int64 a1, HWND a2)
{
  int v4; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !GetWindowRect(a2, (LPRECT)(a1 + 8)) )
    return sub_180047FCC(retaddr, 39LL, "shell\\applicationframe\\public\\applicationviewpositionhwndhelpers.h");
  if ( IsZoomed(a2) )
    v4 = 3;
  else
    v4 = 2 - IsIconic(a2);
  *(_DWORD *)(a1 + 24) = v4;
  return 0LL;
}
