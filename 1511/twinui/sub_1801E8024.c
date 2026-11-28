/*
 * XREFs of sub_1801E8024 @ 0x1801E8024
 * Callers:
 *     sub_1801E8324 @ 0x1801E8324 (sub_1801E8324.c)
 *     sub_1801E8360 @ 0x1801E8360 (sub_1801E8360.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_1801E589C @ 0x1801E589C (sub_1801E589C.c)
 */

__int64 __fastcall sub_1801E8024(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1801E589C((_QWORD *)(a1 + 48));
  return sub_1801E80B8(a1 + 16);
}
