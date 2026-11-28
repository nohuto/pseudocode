/*
 * XREFs of sub_1801FA588 @ 0x1801FA588
 * Callers:
 *     sub_1801FB240 @ 0x1801FB240 (sub_1801FB240.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801FA588(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 128);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  WindowsDeleteString(*(HSTRING *)(a1 + 88));
  *(_QWORD *)(a1 + 88) = 0LL;
  sub_1800CA7D0((__int64 *)(a1 + 64));
  return sub_1801E80B8(a1 + 16);
}
