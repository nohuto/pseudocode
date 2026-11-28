/*
 * XREFs of sub_1804D4DB0 @ 0x1804D4DB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804D4DB0(__int64 a1, char a2)
{
  sub_1805CC804(a1 + 48);
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
