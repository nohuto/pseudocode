/*
 * XREFs of sub_1803D5840 @ 0x1803D5840
 * Callers:
 *     sub_1803D5888 @ 0x1803D5888 (sub_1803D5888.c)
 *     sub_1803D5AFC @ 0x1803D5AFC (sub_1803D5AFC.c)
 *     sub_1803D65E8 @ 0x1803D65E8 (sub_1803D65E8.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1803D5840(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[20];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800CA7D0(a1 + 18);
  sub_1801E589C(a1 + 5);
  return sub_1801E80B8((__int64)(a1 + 1));
}
