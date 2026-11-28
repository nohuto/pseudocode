/*
 * XREFs of sub_180287650 @ 0x180287650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180287384 @ 0x180287384 (sub_180287384.c)
 */

__int64 __fastcall sub_180287650(__int64 a1, char a2)
{
  sub_180287384((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
