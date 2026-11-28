/*
 * XREFs of sub_1804D4CA0 @ 0x1804D4CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804D4AF0 @ 0x1804D4AF0 (sub_1804D4AF0.c)
 */

__int64 __fastcall sub_1804D4CA0(__int64 a1, char a2)
{
  sub_1804D4AF0((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
