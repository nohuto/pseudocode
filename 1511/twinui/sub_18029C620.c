/*
 * XREFs of sub_18029C620 @ 0x18029C620
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029BF94 @ 0x18029BF94 (sub_18029BF94.c)
 */

__int64 __fastcall sub_18029C620(__int64 a1, char a2)
{
  sub_18029BF94((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
