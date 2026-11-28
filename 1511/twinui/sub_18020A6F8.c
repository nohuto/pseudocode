/*
 * XREFs of sub_18020A6F8 @ 0x18020A6F8
 * Callers:
 *     sub_1805769E0 @ 0x1805769E0 (sub_1805769E0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_18020A6F8(__int64 a1)
{
  *(_DWORD *)(a1 + 116) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 104));
  return sub_1801E80B8(a1);
}
