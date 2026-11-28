/*
 * XREFs of sub_1800D2084 @ 0x1800D2084
 * Callers:
 *     sub_1800D2728 @ 0x1800D2728 (sub_1800D2728.c)
 *     sub_180135F70 @ 0x180135F70 (sub_180135F70.c)
 *     sub_18049AB6C @ 0x18049AB6C (sub_18049AB6C.c)
 * Callees:
 *     sub_1800D20C4 @ 0x1800D20C4 (sub_1800D20C4.c)
 */

_QWORD *__fastcall sub_1800D2084(_QWORD *a1, const WNF_STATE_NAME *a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( (int)sub_1800D20C4(a2) < 0 )
    *a1 = 0LL;
  else
    *a1 = v4;
  return a1;
}
