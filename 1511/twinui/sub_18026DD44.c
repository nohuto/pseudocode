/*
 * XREFs of sub_18026DD44 @ 0x18026DD44
 * Callers:
 *     sub_18020A538 @ 0x18020A538 (sub_18020A538.c)
 *     sub_18020B2D0 @ 0x18020B2D0 (sub_18020B2D0.c)
 *     sub_18020B420 @ 0x18020B420 (sub_18020B420.c)
 *     sub_1802624D0 @ 0x1802624D0 (sub_1802624D0.c)
 *     sub_18026E9B0 @ 0x18026E9B0 (sub_18026E9B0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18026DD44(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 64);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 48));
}
