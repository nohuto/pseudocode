/*
 * XREFs of sub_1803C14D8 @ 0x1803C14D8
 * Callers:
 *     sub_1803C1790 @ 0x1803C1790 (sub_1803C1790.c)
 * Callees:
 *     sub_1803C1470 @ 0x1803C1470 (sub_1803C1470.c)
 */

__int64 __fastcall sub_1803C14D8(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1803C1470(a1) )
    return a1;
  return v1;
}
