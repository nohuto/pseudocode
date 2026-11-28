/*
 * XREFs of sub_180225010 @ 0x180225010
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 *__fastcall sub_180225010(__int64 *a1, char a2)
{
  *a1 = (__int64)off_180662A78;
  sub_1800CA7D0(a1 + 2);
  *((_DWORD *)a1 + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
