/*
 * XREFs of sub_18024F2B0 @ 0x18024F2B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18024EEF8 @ 0x18024EEF8 (sub_18024EEF8.c)
 */

__int64 __fastcall sub_18024F2B0(__int64 a1, char a2)
{
  sub_18024EEF8((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
