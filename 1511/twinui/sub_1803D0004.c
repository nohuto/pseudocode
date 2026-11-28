/*
 * XREFs of sub_1803D0004 @ 0x1803D0004
 * Callers:
 *     sub_1803D0040 @ 0x1803D0040 (sub_1803D0040.c)
 *     sub_1803D02D0 @ 0x1803D02D0 (sub_1803D02D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

__int64 __fastcall sub_1803D0004(__int64 a1)
{
  bool v1; // zf

  v1 = *(_DWORD *)(a1 + 8) == 0;
  *(_QWORD *)a1 = off_180681A38;
  if ( v1 )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
