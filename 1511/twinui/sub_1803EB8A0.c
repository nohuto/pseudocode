/*
 * XREFs of sub_1803EB8A0 @ 0x1803EB8A0
 * Callers:
 *     sub_1803EBB34 @ 0x1803EBB34 (sub_1803EBB34.c)
 *     sub_1803EBDA8 @ 0x1803EBDA8 (sub_1803EBDA8.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1803EB7CC @ 0x1803EB7CC (sub_1803EB7CC.c)
 */

void __fastcall sub_1803EB8A0(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  wchar_t *v6[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v6, 0, 24);
  if ( (int)sub_1800C5F00(v6, L"%s_%s", a2, a3) >= 0 )
    sub_1803EB7CC(a1, (__int64)v6[0], a4);
  sub_1800C57DC((__int64)v6);
}
