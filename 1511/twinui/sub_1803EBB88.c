/*
 * XREFs of sub_1803EBB88 @ 0x1803EBB88
 * Callers:
 *     sub_18005CBCC @ 0x18005CBCC (sub_18005CBCC.c)
 * Callees:
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 *     sub_1803EB834 @ 0x1803EB834 (sub_1803EB834.c)
 *     sub_1803EBD28 @ 0x1803EBD28 (sub_1803EBD28.c)
 *     sub_1803EBDA8 @ 0x1803EBDA8 (sub_1803EBDA8.c)
 *     sub_1803EBE28 @ 0x1803EBE28 (sub_1803EBE28.c)
 *     sub_1803EBE74 @ 0x1803EBE74 (sub_1803EBE74.c)
 */

void __fastcall sub_1803EBB88(__int64 a1, __int64 a2)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  if ( (int)sub_1803EBE28(a1, L"Grid_layoutmode", &v4) >= 0 )
    *(_DWORD *)(a2 + 56) = v4;
  sub_1803EBDA8(a1, L"Grid", a2);
  sub_1803EBD28(a1, L"Grid_relative", a2 + 16);
  sub_1803EB7CC(a1, (__int64)L"Grid_adjacentspacing", (unsigned int *)(a2 + 48));
  sub_1803EB7CC(a1, (__int64)L"Grid_rowspacing", (unsigned int *)(a2 + 52));
  sub_1803EBE74(a1, a2 + 64);
  sub_1803EB834(a1, (__int64)L"Grid_backgroundPercent", (double *)(a2 + 344));
  sub_1803EBDA8(a1, L"ScrollButtonContainer", a2 + 364);
  sub_1803EB7CC(a1, (__int64)L"ScrollButtonContainer_buttonspacing", (unsigned int *)(a2 + 380));
  sub_1803EBB34(a1, (__int64)L"ScrollButtonContainer_button", (unsigned int *)(a2 + 384));
}
