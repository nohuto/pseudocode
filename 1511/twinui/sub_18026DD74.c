/*
 * XREFs of sub_18026DD74 @ 0x18026DD74
 * Callers:
 *     sub_18026DDA4 @ 0x18026DDA4 (sub_18026DDA4.c)
 *     sub_18026E970 @ 0x18026E970 (sub_18026E970.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18026DD74(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_180008184((__int64 *)(a1 + 16));
}
