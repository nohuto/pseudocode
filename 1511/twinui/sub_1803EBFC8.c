/*
 * XREFs of sub_1803EBFC8 @ 0x1803EBFC8
 * Callers:
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 * Callees:
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 *     sub_1803EB7F8 @ 0x1803EB7F8 (sub_1803EB7F8.c)
 *     sub_1803EB834 @ 0x1803EB834 (sub_1803EB834.c)
 *     sub_1803EBC74 @ 0x1803EBC74 (sub_1803EBC74.c)
 *     sub_1803EBDA8 @ 0x1803EBDA8 (sub_1803EBDA8.c)
 */

void __fastcall sub_1803EBFC8(__int64 a1, __int64 a2)
{
  sub_1803EB7F8(a1, (__int64)L"Desktop_background_singledesktop_opacity", (float *)a2);
  sub_1803EB7F8(a1, (__int64)L"Desktop_background_multidesktop_opacity", (float *)(a2 + 8));
  sub_1803EBDA8(a1, (__int64)L"Desktop_layout_margin", (unsigned int *)(a2 + 16));
  sub_1803EB7CC(a1, (__int64)L"Desktop_thumbnail_height", (unsigned int *)(a2 + 32));
  sub_1803EB7CC(a1, (__int64)L"Desktop_item_spacing", (unsigned int *)(a2 + 36));
  sub_1803EBDA8(a1, (__int64)L"Desktop_text_margin", (unsigned int *)(a2 + 40));
  sub_1803EB834(a1, (__int64)L"Desktop_click_scale", (double *)(a2 + 56));
  sub_1803EB7F8(a1, (__int64)L"Desktop_inactive_overlay_opacity", (float *)(a2 + 64));
  sub_1803EB7F8(a1, (__int64)L"Desktop_text_inactive_opacity", (float *)(a2 + 88));
  sub_1803EBC74(a1, a2 + 312);
  sub_1803EBB34(a1, (__int64)L"Desktop_closebutton", (unsigned int *)(a2 + 368));
}
