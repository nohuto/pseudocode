/*
 * XREFs of sub_1804EB490 @ 0x1804EB490
 * Callers:
 *     sub_1804EB5A0 @ 0x1804EB5A0 (sub_1804EB5A0.c)
 *     sub_1804EB5D8 @ 0x1804EB5D8 (sub_1804EB5D8.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1804EB490(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 112);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1801E589C((_QWORD *)(a1 + 48));
  return sub_1801E80B8(a1 + 16);
}
