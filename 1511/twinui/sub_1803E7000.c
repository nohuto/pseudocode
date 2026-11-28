/*
 * XREFs of sub_1803E7000 @ 0x1803E7000
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803E7098 @ 0x1803E7098 (sub_1803E7098.c)
 */

__int64 __fastcall sub_1803E7000(__int64 a1)
{
  *(_BYTE *)(a1 + 44) = 1;
  sub_1803E7098(a1 - 8);
  return 0LL;
}
