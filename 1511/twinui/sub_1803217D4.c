/*
 * XREFs of sub_1803217D4 @ 0x1803217D4
 * Callers:
 *     sub_18030C810 @ 0x18030C810 (sub_18030C810.c)
 *     sub_18030F2F0 @ 0x18030F2F0 (sub_18030F2F0.c)
 *     sub_18030F630 @ 0x18030F630 (sub_18030F630.c)
 *     sub_18030F6D0 @ 0x18030F6D0 (sub_18030F6D0.c)
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 * Callees:
 *     sub_1802D58F4 @ 0x1802D58F4 (sub_1802D58F4.c)
 *     sub_1802F7A88 @ 0x1802F7A88 (sub_1802F7A88.c)
 */

void __fastcall sub_1803217D4(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 232) )
  {
    sub_1802D58F4(a1 + 224);
    sub_1802F7A88(a1 + 240);
  }
}
