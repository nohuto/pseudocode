/*
 * XREFs of sub_18029C5D0 @ 0x18029C5D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18029BF5C @ 0x18029BF5C (sub_18029BF5C.c)
 */

__int64 __fastcall sub_18029C5D0(__int64 a1, char a2)
{
  sub_18029BF5C((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
