/*
 * XREFs of sub_180215CF0 @ 0x180215CF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_180215CF0(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 28) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 16));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
