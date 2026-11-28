/*
 * XREFs of sub_180302C78 @ 0x180302C78
 * Callers:
 *     sub_1803040CC @ 0x1803040CC (sub_1803040CC.c)
 *     sub_18033EA88 @ 0x18033EA88 (sub_18033EA88.c)
 *     sub_18033ECDC @ 0x18033ECDC (sub_18033ECDC.c)
 *     sub_180396270 @ 0x180396270 (sub_180396270.c)
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 *     sub_1804763F8 @ 0x1804763F8 (sub_1804763F8.c)
 *     sub_1804E0DA0 @ 0x1804E0DA0 (sub_1804E0DA0.c)
 * Callees:
 *     sub_1803028EC @ 0x1803028EC (sub_1803028EC.c)
 */

__int64 __fastcall sub_180302C78(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1803028EC(a1) )
    return a1;
  return v1;
}
