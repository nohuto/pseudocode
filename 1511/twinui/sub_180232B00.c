/*
 * XREFs of sub_180232B00 @ 0x180232B00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180232440 @ 0x180232440 (sub_180232440.c)
 */

__int64 __fastcall sub_180232B00(__int64 a1, char a2)
{
  sub_180232440((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
