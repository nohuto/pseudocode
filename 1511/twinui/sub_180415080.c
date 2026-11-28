/*
 * XREFs of sub_180415080 @ 0x180415080
 * Callers:
 *     sub_1804151C0 @ 0x1804151C0 (sub_1804151C0.c)
 *     sub_18041F100 @ 0x18041F100 (sub_18041F100.c)
 *     sub_180420A14 @ 0x180420A14 (sub_180420A14.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180414860 @ 0x180414860 (sub_180414860.c)
 */

__int64 __fastcall sub_180415080(__int64 a1)
{
  unsigned int v2; // edi

  v2 = sub_180414860(a1);
  if ( *(_QWORD *)(a1 + 104) )
    sub_180008184((__int64 *)(a1 + 104));
  return v2;
}
