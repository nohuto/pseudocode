/*
 * XREFs of sub_1802AA510 @ 0x1802AA510
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18020E838 @ 0x18020E838 (sub_18020E838.c)
 */

__int64 __fastcall sub_1802AA510(__int64 a1, char a2)
{
  sub_18020E838((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
