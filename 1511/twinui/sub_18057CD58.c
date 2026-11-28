/*
 * XREFs of sub_18057CD58 @ 0x18057CD58
 * Callers:
 *     sub_1803262DC @ 0x1803262DC (sub_1803262DC.c)
 *     sub_1803A3000 @ 0x1803A3000 (sub_1803A3000.c)
 *     sub_1803A3144 @ 0x1803A3144 (sub_1803A3144.c)
 *     sub_1803A4610 @ 0x1803A4610 (sub_1803A4610.c)
 *     sub_180469A90 @ 0x180469A90 (sub_180469A90.c)
 *     sub_18046D5F0 @ 0x18046D5F0 (sub_18046D5F0.c)
 *     sub_180470720 @ 0x180470720 (sub_180470720.c)
 *     sub_180470AA4 @ 0x180470AA4 (sub_180470AA4.c)
 *     sub_180470FBC @ 0x180470FBC (sub_180470FBC.c)
 *     sub_180473BF4 @ 0x180473BF4 (sub_180473BF4.c)
 *     sub_180476878 @ 0x180476878 (sub_180476878.c)
 *     sub_18048B1B0 @ 0x18048B1B0 (sub_18048B1B0.c)
 *     sub_18057CD8C @ 0x18057CD8C (sub_18057CD8C.c)
 *     sub_18057D6B8 @ 0x18057D6B8 (sub_18057D6B8.c)
 *     sub_18057D730 @ 0x18057D730 (sub_18057D730.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 */

__int64 __fastcall sub_18057CD58(DirectUI::Element *a1)
{
  __int64 v1; // rbx
  struct DirectUI::Value *v3; // [rsp+38h] [rbp+10h] BYREF

  v3 = 0LL;
  v1 = (__int64)*DirectUI::Element::GetExtent(a1, &v3);
  sub_18021A9A4(&v3);
  return v1;
}
