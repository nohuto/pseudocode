/*
 * XREFs of sub_1803EBE74 @ 0x1803EBE74
 * Callers:
 *     sub_1803EBB88 @ 0x1803EBB88 (sub_1803EBB88.c)
 * Callees:
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 *     sub_1803EB834 @ 0x1803EB834 (sub_1803EB834.c)
 *     sub_1803EBDA8 @ 0x1803EBDA8 (sub_1803EBDA8.c)
 */

void __fastcall sub_1803EBE74(__int64 a1, __int64 a2)
{
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_min_width", (unsigned int *)a2);
  sub_1803EB834(a1, (__int64)L"Thumbnail_min_height_percent", (double *)(a2 + 8));
  sub_1803EB834(a1, (__int64)L"Thumbnail_max_height_percent", (double *)(a2 + 24));
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_min_height_pixels", (unsigned int *)(a2 + 16));
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_max_height_pixels", (unsigned int *)(a2 + 32));
  sub_1803EB834(a1, (__int64)L"Thumbnail_max_aspectratio", (double *)(a2 + 40));
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_icon_size", (unsigned int *)(a2 + 48));
  *(_DWORD *)(a2 + 52) = *(_DWORD *)(a2 + 48);
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_win8_icon_size", (unsigned int *)(a2 + 56));
  *(_DWORD *)(a2 + 60) = *(_DWORD *)(a2 + 56);
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_inner_border_width", (unsigned int *)(a2 + 112));
  sub_1803EB7CC(a1, (__int64)L"Thumbnail_outer_border_width", (unsigned int *)(a2 + 116));
  sub_1803EBDA8(a1, (__int64)L"Thumbnail_label", (unsigned int *)(a2 + 64));
  sub_1803EBDA8(a1, (__int64)L"Thumbnail_icon", (unsigned int *)(a2 + 96));
  sub_1803EBDA8(a1, (__int64)L"Thumbnail_hover", (unsigned int *)(a2 + 80));
  sub_1803EB834(a1, (__int64)L"Thumbnail_mousedown_shrinkpercent", (double *)(a2 + 120));
  sub_1803EBB34(a1, (__int64)L"Thumbnail_closebutton", (unsigned int *)(a2 + 152));
}
