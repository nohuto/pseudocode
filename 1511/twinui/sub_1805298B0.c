/*
 * XREFs of sub_1805298B0 @ 0x1805298B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180125D4C @ 0x180125D4C (sub_180125D4C.c)
 */

__int64 __fastcall sub_1805298B0(__int64 a1, char a2)
{
  sub_180125D4C((__int64 *)(a1 + 24));
  sub_1800CE624((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
