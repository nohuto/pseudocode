/*
 * XREFs of sub_1800580E8 @ 0x1800580E8
 * Callers:
 *     sub_180055DC4 @ 0x180055DC4 (sub_180055DC4.c)
 *     sub_1801F0708 @ 0x1801F0708 (sub_1801F0708.c)
 *     sub_180316F10 @ 0x180316F10 (sub_180316F10.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_180326084 @ 0x180326084 (sub_180326084.c)
 *     sub_180346A64 @ 0x180346A64 (sub_180346A64.c)
 *     sub_18038EBE8 @ 0x18038EBE8 (sub_18038EBE8.c)
 *     sub_180390798 @ 0x180390798 (sub_180390798.c)
 *     sub_1803957C0 @ 0x1803957C0 (sub_1803957C0.c)
 *     sub_180396034 @ 0x180396034 (sub_180396034.c)
 *     sub_1803961A8 @ 0x1803961A8 (sub_1803961A8.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 *     sub_1803A06A0 @ 0x1803A06A0 (sub_1803A06A0.c)
 *     sub_1803BE110 @ 0x1803BE110 (sub_1803BE110.c)
 *     sub_1804AC69C @ 0x1804AC69C (sub_1804AC69C.c)
 *     sub_1804B04DC @ 0x1804B04DC (sub_1804B04DC.c)
 *     sub_1804B2A2C @ 0x1804B2A2C (sub_1804B2A2C.c)
 *     sub_18051F174 @ 0x18051F174 (sub_18051F174.c)
 *     sub_180548304 @ 0x180548304 (sub_180548304.c)
 *     sub_1805CBE28 @ 0x1805CBE28 (sub_1805CBE28.c)
 *     sub_1805CBF00 @ 0x1805CBF00 (sub_1805CBF00.c)
 *     sub_1805CC01C @ 0x1805CC01C (sub_1805CC01C.c)
 *     sub_1805CC354 @ 0x1805CC354 (sub_1805CC354.c)
 *     sub_1805CC60C @ 0x1805CC60C (sub_1805CC60C.c)
 * Callees:
 *     sub_180058314 @ 0x180058314 (sub_180058314.c)
 */

__int64 sub_1800580E8()
{
  __int64 v0; // rcx
  __int64 result; // rax

  v0 = sub_180058314();
  result = 0LL;
  if ( v0 )
    return *(_QWORD *)v0;
  return result;
}
