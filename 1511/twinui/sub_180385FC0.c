/*
 * XREFs of sub_180385FC0 @ 0x180385FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A1E10 @ 0x1805A1E10 (sub_1805A1E10.c)
 */

void __fastcall sub_180385FC0(__int64 a1, bool *a2)
{
  int v4; // ebp

  *a2 = 0;
  v4 = *(_DWORD *)(a1 + 112);
  if ( (v4 & 0x40000) != 0 )
  {
    if ( !(unsigned __int8)sub_1805A1E10(a1, a1 + 384) )
      *(_DWORD *)(a1 + 112) &= ~0x40000u;
    *a2 = v4 != *(_DWORD *)(a1 + 112);
  }
}
