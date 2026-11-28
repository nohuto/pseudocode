/*
 * XREFs of sub_180415180 @ 0x180415180
 * Callers:
 *     sub_180415580 @ 0x180415580 (sub_180415580.c)
 *     sub_18041F120 @ 0x18041F120 (sub_18041F120.c)
 *     sub_180420BD4 @ 0x180420BD4 (sub_180420BD4.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180414EE0 @ 0x180414EE0 (sub_180414EE0.c)
 */

__int64 __fastcall sub_180415180(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_180414EE0(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
