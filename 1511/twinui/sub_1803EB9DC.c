/*
 * XREFs of sub_1803EB9DC @ 0x1803EB9DC
 * Callers:
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 * Callees:
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 *     sub_1803EB7F8 @ 0x1803EB7F8 (sub_1803EB7F8.c)
 *     sub_1803EB834 @ 0x1803EB834 (sub_1803EB834.c)
 *     sub_1803EB870 @ 0x1803EB870 (sub_1803EB870.c)
 *     sub_1803EBD28 @ 0x1803EBD28 (sub_1803EBD28.c)
 */

__int64 __fastcall sub_1803EB9DC(__int64 a1, __int64 a2)
{
  sub_1803EB7F8(a1, (__int64)L"ContentDimmingLayer_top_percent", (float *)(a2 + 44));
  sub_1803EB7CC(a1, (__int64)L"ContentDimmingLayer_top_offset", (unsigned int *)(a2 + 52));
  sub_1803EB7F8(a1, (__int64)L"ContentDimmingLayer_bottom_percent", (float *)(a2 + 56));
  sub_1803EB7CC(a1, (__int64)L"ContentDimmingLayer_bottom_offset", (unsigned int *)(a2 + 64));
  sub_1803EB870(a1, (__int64)L"Wallpaper", (bool *)(a2 + 40));
  sub_1803EBD28(a1, L"ContentDimmingLayer", a2);
  sub_1803EB7CC(a1, (__int64)L"Grid_desktop_margin", (unsigned int *)(a2 + 72));
  sub_1803EB7CC(a1, (__int64)L"Desktop_height", (unsigned int *)(a2 + 68));
  sub_1803EB834(a1, (__int64)L"BackgroundDimmingLayer_percent", (double *)(a2 + 80));
  sub_1803EB870(a1, (__int64)L"NoContentLightDismiss", (bool *)(a2 + 96));
  sub_1803EB870(a1, (__int64)L"AllowDrag", (bool *)(a2 + 104));
  sub_1803EB834(a1, (__int64)L"DragVisualShrinkRatio", (double *)(a2 + 112));
  sub_1803EBD28(a1, L"ExternalDrag", a2 + 120);
  sub_1803EB7CC(a1, (__int64)L"ExternalDragOffset_width", (unsigned int *)(a2 + 152));
  sub_1803EB7CC(a1, (__int64)L"ExternalDragOffset_height", (unsigned int *)(a2 + 156));
  return sub_1803EB834(a1, (__int64)L"ExternalDragMinOpacity", (double *)(a2 + 160));
}
