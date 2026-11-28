/*
 * XREFs of sub_1803CD194 @ 0x1803CD194
 * Callers:
 *     sub_1803CD1D0 @ 0x1803CD1D0 (sub_1803CD1D0.c)
 *     sub_1803CD420 @ 0x1803CD420 (sub_1803CD420.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180466ED0 @ 0x180466ED0 (sub_180466ED0.c)
 */

__int64 __fastcall sub_1803CD194(__int64 a1)
{
  bool v1; // zf

  v1 = *(_DWORD *)(a1 + 8) == 0;
  *(_QWORD *)a1 = off_180681268;
  if ( v1 )
    sub_180466ED0(a1);
  sub_180008184((__int64 *)(a1 + 32));
  return sub_180008184((__int64 *)(a1 + 16));
}
