/*
 * XREFs of sub_1802F5AF0 @ 0x1802F5AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802EED74 @ 0x1802EED74 (sub_1802EED74.c)
 */

__int64 __fastcall sub_1802F5AF0(__int64 a1, char a2)
{
  sub_1802EED74((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 28) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
