/*
 * XREFs of sub_18044D8A0 @ 0x18044D8A0
 * Callers:
 *     sub_18044D8D0 @ 0x18044D8D0 (sub_18044D8D0.c)
 *     sub_18044D8E8 @ 0x18044D8E8 (sub_18044D8E8.c)
 *     sub_18044DC30 @ 0x18044DC30 (sub_18044DC30.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18044D8A0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 48));
}
