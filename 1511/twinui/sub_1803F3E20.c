/*
 * XREFs of sub_1803F3E20 @ 0x1803F3E20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803EF930 @ 0x1803EF930 (sub_1803EF930.c)
 */

__int64 __fastcall sub_1803F3E20(__int64 a1, __int64 a2)
{
  sub_1803EF930(a1, a2);
  *(_BYTE *)(a1 + 909) = 1;
  return sub_1803F4A50(a1);
}
