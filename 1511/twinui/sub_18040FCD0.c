/*
 * XREFs of sub_18040FCD0 @ 0x18040FCD0
 * Callers:
 *     sub_18040F2CC @ 0x18040F2CC (sub_18040F2CC.c)
 *     sub_18040FDA8 @ 0x18040FDA8 (sub_18040FDA8.c)
 *     sub_180411920 @ 0x180411920 (sub_180411920.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18040FCD0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_18040F048(a1);
}
