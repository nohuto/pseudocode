/*
 * XREFs of sub_18004C518 @ 0x18004C518
 * Callers:
 *     sub_18004D7A8 @ 0x18004D7A8 (sub_18004D7A8.c)
 *     sub_1800FA5D8 @ 0x1800FA5D8 (sub_1800FA5D8.c)
 *     sub_180204B48 @ 0x180204B48 (sub_180204B48.c)
 *     sub_180300CE0 @ 0x180300CE0 (sub_180300CE0.c)
 *     sub_180301190 @ 0x180301190 (sub_180301190.c)
 *     sub_180302BD8 @ 0x180302BD8 (sub_180302BD8.c)
 *     sub_180310FC0 @ 0x180310FC0 (sub_180310FC0.c)
 *     sub_18032F6B4 @ 0x18032F6B4 (sub_18032F6B4.c)
 *     sub_180331B0C @ 0x180331B0C (sub_180331B0C.c)
 *     sub_180355F68 @ 0x180355F68 (sub_180355F68.c)
 *     sub_180389614 @ 0x180389614 (sub_180389614.c)
 *     sub_1803CA3A4 @ 0x1803CA3A4 (sub_1803CA3A4.c)
 *     sub_1803EF1C0 @ 0x1803EF1C0 (sub_1803EF1C0.c)
 *     sub_1803F3ED0 @ 0x1803F3ED0 (sub_1803F3ED0.c)
 *     sub_1803F8130 @ 0x1803F8130 (sub_1803F8130.c)
 *     sub_1804B6304 @ 0x1804B6304 (sub_1804B6304.c)
 *     sub_18053711C @ 0x18053711C (sub_18053711C.c)
 *     sub_1805778A8 @ 0x1805778A8 (sub_1805778A8.c)
 *     sub_1805CB9B8 @ 0x1805CB9B8 (sub_1805CB9B8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18004C518(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = a2[1];
  if ( v2 == -1 )
  {
    if ( *a2 )
    {
      do
        ++v2;
      while ( *(_WORD *)(*a2 + 2 * v2) );
    }
    else
    {
      v2 = 0LL;
    }
  }
  return sub_1800C58B0(a1, *a2, v2);
}
