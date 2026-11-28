/*
 * XREFs of sub_1803068D0 @ 0x1803068D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 __fastcall sub_1803068D0(__int64 a1)
{
  *(_BYTE *)(a1 + 80) = 1;
  sub_180008184((__int64 *)(a1 + 32));
  sub_180008184((__int64 *)(a1 + 40));
  return 0LL;
}
