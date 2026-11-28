/*
 * XREFs of sub_1803D5ABC @ 0x1803D5ABC
 * Callers:
 *     sub_1803D6A60 @ 0x1803D6A60 (sub_1803D6A60.c)
 *     sub_1803D8E90 @ 0x1803D8E90 (sub_1803D8E90.c)
 * Callees:
 *     sub_18014B73C @ 0x18014B73C (sub_18014B73C.c)
 *     sub_1803D8498 @ 0x1803D8498 (sub_1803D8498.c)
 */

__int64 __fastcall sub_1803D5ABC(__int64 a1)
{
  if ( !*(_DWORD *)a1 )
    sub_1803D8498();
  sub_18014B73C(a1 + 16, 24LL, 2, (__int64 (__fastcall *)(__int64))sub_1801E3DF0);
  return sub_180008184((__int64 *)(a1 + 8));
}
