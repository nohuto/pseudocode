/*
 * XREFs of sub_18042FA44 @ 0x18042FA44
 * Callers:
 *     sub_180294040 @ 0x180294040 (sub_180294040.c)
 *     sub_18029BFE8 @ 0x18029BFE8 (sub_18029BFE8.c)
 *     sub_18042FAF4 @ 0x18042FAF4 (sub_18042FAF4.c)
 *     sub_1804303F0 @ 0x1804303F0 (sub_1804303F0.c)
 *     sub_180430550 @ 0x180430550 (sub_180430550.c)
 *     sub_1804307C0 @ 0x1804307C0 (sub_1804307C0.c)
 *     sub_180430980 @ 0x180430980 (sub_180430980.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18042FA44(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
