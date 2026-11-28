/*
 * XREFs of sub_1801FA53C @ 0x1801FA53C
 * Callers:
 *     sub_1801FAFF0 @ 0x1801FAFF0 (sub_1801FAFF0.c)
 *     sub_1801FB110 @ 0x1801FB110 (sub_1801FB110.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801FA53C(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[20];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_180008184(a1 + 12);
  sub_180008184(a1 + 11);
  sub_1800CA7D0(a1 + 8);
  return sub_1801E80B8((__int64)(a1 + 2));
}
