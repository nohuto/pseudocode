/*
 * XREFs of sub_1803EBC74 @ 0x1803EBC74
 * Callers:
 *     sub_1803EBFC8 @ 0x1803EBFC8 (sub_1803EBFC8.c)
 * Callees:
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 *     sub_1803EB7F8 @ 0x1803EB7F8 (sub_1803EB7F8.c)
 */

__int64 __fastcall sub_1803EBC74(__int64 a1, __int64 a2)
{
  sub_1803EB7CC(a1, (__int64)L"New_button_glyph_size", (unsigned int *)a2);
  sub_1803EB7CC(a1, (__int64)L"New_button_glyph_bottom_margin", (unsigned int *)(a2 + 4));
  sub_1803EB7F8(a1, (__int64)L"New_button_plate_rest_opacity", (float *)(a2 + 8));
  sub_1803EB7F8(a1, (__int64)L"New_button_plate_hottrack_opacity", (float *)(a2 + 16));
  sub_1803EB7F8(a1, (__int64)L"New_button_plate_pressdown_opacity", (float *)(a2 + 24));
  sub_1803EB7CC(a1, (__int64)L"New_button_text_spacing", (unsigned int *)(a2 + 32));
  sub_1803EB7CC(a1, (__int64)L"New_button_outline_thickness", (unsigned int *)(a2 + 36));
  return sub_1803EBDA8(a1, L"New_button_text_margins", a2 + 40);
}
