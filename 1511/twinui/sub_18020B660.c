/*
 * XREFs of sub_18020B660 @ 0x18020B660
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18020B660(__int64 a1, char a2)
{
  sub_1800C57DC(a1 + 40);
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800B27BC((volatile signed __int32 **)(a1 + 8));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
