/*
 * XREFs of sub_1804150C0 @ 0x1804150C0
 * Callers:
 *     sub_1804152B0 @ 0x1804152B0 (sub_1804152B0.c)
 *     sub_18041F140 @ 0x18041F140 (sub_18041F140.c)
 *     sub_180420A84 @ 0x180420A84 (sub_180420A84.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180414A00 @ 0x180414A00 (sub_180414A00.c)
 */

__int64 __fastcall sub_1804150C0(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_180414A00(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
