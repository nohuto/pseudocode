/*
 * XREFs of sub_1803CD304 @ 0x1803CD304
 * Callers:
 *     sub_1803CD228 @ 0x1803CD228 (sub_1803CD228.c)
 *     sub_1803CD4D0 @ 0x1803CD4D0 (sub_1803CD4D0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1803CD304(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1803CD200(a1);
}
