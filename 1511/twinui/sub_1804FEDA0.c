/*
 * XREFs of sub_1804FEDA0 @ 0x1804FEDA0
 * Callers:
 *     sub_1804FEDDC @ 0x1804FEDDC (sub_1804FEDDC.c)
 *     sub_1804FF620 @ 0x1804FF620 (sub_1804FF620.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

__int64 __fastcall sub_1804FEDA0(__int64 a1)
{
  bool v1; // zf

  v1 = *(_DWORD *)(a1 + 8) == 0;
  *(_QWORD *)a1 = off_18069BEC8;
  if ( v1 )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
