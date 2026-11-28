/*
 * XREFs of sub_18049ADA0 @ 0x18049ADA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18049A870 @ 0x18049A870 (sub_18049A870.c)
 */

__int64 __fastcall sub_18049ADA0(__int64 a1, char a2)
{
  sub_18049A870((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
