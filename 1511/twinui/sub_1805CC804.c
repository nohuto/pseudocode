/*
 * XREFs of sub_1805CC804 @ 0x1805CC804
 * Callers:
 *     sub_180353C04 @ 0x180353C04 (sub_180353C04.c)
 *     sub_180354798 @ 0x180354798 (sub_180354798.c)
 *     sub_1803557CC @ 0x1803557CC (sub_1803557CC.c)
 *     sub_18035EA04 @ 0x18035EA04 (sub_18035EA04.c)
 *     sub_1803BAFE4 @ 0x1803BAFE4 (sub_1803BAFE4.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 *     sub_1803BFF50 @ 0x1803BFF50 (sub_1803BFF50.c)
 *     sub_1804ABFFC @ 0x1804ABFFC (sub_1804ABFFC.c)
 *     sub_1804AC69C @ 0x1804AC69C (sub_1804AC69C.c)
 *     sub_1804AFFC8 @ 0x1804AFFC8 (sub_1804AFFC8.c)
 *     sub_1804B04DC @ 0x1804B04DC (sub_1804B04DC.c)
 *     sub_1804D4BB4 @ 0x1804D4BB4 (sub_1804D4BB4.c)
 *     sub_1804D4DB0 @ 0x1804D4DB0 (sub_1804D4DB0.c)
 *     sub_1804D6030 @ 0x1804D6030 (sub_1804D6030.c)
 *     sub_1804D6160 @ 0x1804D6160 (sub_1804D6160.c)
 *     sub_1804D63C0 @ 0x1804D63C0 (sub_1804D63C0.c)
 *     sub_1804D6640 @ 0x1804D6640 (sub_1804D6640.c)
 *     sub_1804DBE04 @ 0x1804DBE04 (sub_1804DBE04.c)
 *     sub_1804DBE5C @ 0x1804DBE5C (sub_1804DBE5C.c)
 *     sub_1804DC240 @ 0x1804DC240 (sub_1804DC240.c)
 *     sub_1804DC5D4 @ 0x1804DC5D4 (sub_1804DC5D4.c)
 *     sub_1804DCBE0 @ 0x1804DCBE0 (sub_1804DCBE0.c)
 *     sub_1804DF500 @ 0x1804DF500 (sub_1804DF500.c)
 *     sub_1804DFC28 @ 0x1804DFC28 (sub_1804DFC28.c)
 *     sub_18056C4F0 @ 0x18056C4F0 (sub_18056C4F0.c)
 *     sub_18056C864 @ 0x18056C864 (sub_18056C864.c)
 *     sub_18057DF10 @ 0x18057DF10 (sub_18057DF10.c)
 *     sub_18057E554 @ 0x18057E554 (sub_18057E554.c)
 *     sub_1805CBD58 @ 0x1805CBD58 (sub_1805CBD58.c)
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

__int64 __fastcall sub_1805CC804(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_1802D5CA4(v1);
  }
  return result;
}
