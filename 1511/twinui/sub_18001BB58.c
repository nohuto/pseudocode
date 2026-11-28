/*
 * XREFs of sub_18001BB58 @ 0x18001BB58
 * Callers:
 *     sub_1800392DC @ 0x1800392DC (sub_1800392DC.c)
 *     sub_180203000 @ 0x180203000 (sub_180203000.c)
 *     sub_1802033E8 @ 0x1802033E8 (sub_1802033E8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18001BB58(__int64 a1, HWND a2, char a3, int a4)
{
  int v6; // ebx
  unsigned __int8 PropW; // al

  v6 = 0x10000000;
  PropW = (unsigned __int8)GetPropW(a2, L"AppWindowTransitionType");
  if ( (PropW & 1) != 0 )
  {
    if ( (PropW & 2) == 0 )
      v6 = 268959744;
    if ( a3 )
      v6 |= 0x400000u;
    v6 |= 0x8000000u;
  }
  return v6 | a4 & 0xFFFFF000;
}
