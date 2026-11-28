/*
 * XREFs of sub_18033F900 @ 0x18033F900
 * Callers:
 *     sub_1803406A8 @ 0x1803406A8 (sub_1803406A8.c)
 * Callees:
 *     sub_180340640 @ 0x180340640 (sub_180340640.c)
 */

__int64 __fastcall sub_18033F900(_QWORD *a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rdx

  v3 = *a2;
  if ( v3 )
    sub_180340640(*a1, *(_QWORD *)(v3 + 8), *a3);
  return 1LL;
}
