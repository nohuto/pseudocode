/*
 * XREFs of sub_1803A3854 @ 0x1803A3854
 * Callers:
 *     sub_1803A3530 @ 0x1803A3530 (sub_1803A3530.c)
 *     sub_1803A3650 @ 0x1803A3650 (sub_1803A3650.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803A3854(__int64 a1, char a2)
{
  if ( (a2 & 0xC) != 0 )
    return 2 - (unsigned int)((a2 & 3) != 0);
  else
    return 0LL;
}
