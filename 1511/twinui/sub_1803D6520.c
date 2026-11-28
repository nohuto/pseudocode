/*
 * XREFs of sub_1803D6520 @ 0x1803D6520
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803D56AC @ 0x1803D56AC (sub_1803D56AC.c)
 */

__int64 __fastcall sub_1803D6520(__int64 a1, char a2)
{
  sub_1803D56AC((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
