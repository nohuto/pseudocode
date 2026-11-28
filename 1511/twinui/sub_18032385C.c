/*
 * XREFs of sub_18032385C @ 0x18032385C
 * Callers:
 *     sub_1803244B0 @ 0x1803244B0 (sub_1803244B0.c)
 *     sub_180334310 @ 0x180334310 (sub_180334310.c)
 *     sub_18033D138 @ 0x18033D138 (sub_18033D138.c)
 *     sub_18033D328 @ 0x18033D328 (sub_18033D328.c)
 *     sub_1805AD1A8 @ 0x1805AD1A8 (sub_1805AD1A8.c)
 *     sub_1805C2600 @ 0x1805C2600 (sub_1805C2600.c)
 *     sub_1805C2630 @ 0x1805C2630 (sub_1805C2630.c)
 *     sub_1805CA030 @ 0x1805CA030 (sub_1805CA030.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18032385C(_QWORD *a1, _QWORD *a2)
{
  if ( *a2 == *a1 )
    return 0LL;
  else
    return *a2 < *a1 ? 1 : -1;
}
