/*
 * XREFs of sub_1803F3DE0 @ 0x1803F3DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803EF670 @ 0x1803EF670 (sub_1803EF670.c)
 *     sub_1803F4A50 @ 0x1803F4A50 (sub_1803F4A50.c)
 */

__int64 __fastcall sub_1803F3DE0(__int64 a1, __int64 a2, unsigned int a3)
{
  sub_1803EF670(a1, a2, a3);
  *(_DWORD *)(a1 + 904) = 0;
  *(_BYTE *)(a1 + 909) = 0;
  sub_1803F4A50(a1);
  return sub_1803F4D64(a1);
}
