/*
 * XREFs of sub_180113DF4 @ 0x180113DF4
 * Callers:
 *     sub_1800570F0 @ 0x1800570F0 (sub_1800570F0.c)
 *     sub_1800C4CA4 @ 0x1800C4CA4 (sub_1800C4CA4.c)
 *     sub_1801F76BC @ 0x1801F76BC (sub_1801F76BC.c)
 *     sub_1801F7F24 @ 0x1801F7F24 (sub_1801F7F24.c)
 *     sub_1801F8180 @ 0x1801F8180 (sub_1801F8180.c)
 *     sub_1801FF3F0 @ 0x1801FF3F0 (sub_1801FF3F0.c)
 *     sub_1801FF4F0 @ 0x1801FF4F0 (sub_1801FF4F0.c)
 *     sub_1801FF690 @ 0x1801FF690 (sub_1801FF690.c)
 *     sub_180216F04 @ 0x180216F04 (sub_180216F04.c)
 *     sub_180221C60 @ 0x180221C60 (sub_180221C60.c)
 *     sub_18022275C @ 0x18022275C (sub_18022275C.c)
 *     sub_1803CE608 @ 0x1803CE608 (sub_1803CE608.c)
 *     sub_1803D1488 @ 0x1803D1488 (sub_1803D1488.c)
 *     sub_18041F1EC @ 0x18041F1EC (sub_18041F1EC.c)
 *     sub_18042D2E8 @ 0x18042D2E8 (sub_18042D2E8.c)
 *     sub_18042D4CC @ 0x18042D4CC (sub_18042D4CC.c)
 *     sub_180435150 @ 0x180435150 (sub_180435150.c)
 *     sub_1804360A0 @ 0x1804360A0 (sub_1804360A0.c)
 *     sub_180436860 @ 0x180436860 (sub_180436860.c)
 *     sub_180502E80 @ 0x180502E80 (sub_180502E80.c)
 *     sub_180571168 @ 0x180571168 (sub_180571168.c)
 * Callees:
 *     sub_180113E64 @ 0x180113E64 (sub_180113E64.c)
 */

__int64 __fastcall sub_180113DF4(__int64 a1, __int64 *a2)
{
  __int64 v2; // rdx

  v2 = *a2;
  if ( v2 )
    return sub_180113E64(a1, v2);
  else
    return 2147500035LL;
}
