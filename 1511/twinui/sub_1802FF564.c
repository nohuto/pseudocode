/*
 * XREFs of sub_1802FF564 @ 0x1802FF564
 * Callers:
 *     sub_1802FFA40 @ 0x1802FFA40 (sub_1802FFA40.c)
 *     sub_1802FFB90 @ 0x1802FFB90 (sub_1802FFB90.c)
 *     sub_1802FFCA0 @ 0x1802FFCA0 (sub_1802FFCA0.c)
 *     sub_180334310 @ 0x180334310 (sub_180334310.c)
 *     sub_1805C45A8 @ 0x1805C45A8 (sub_1805C45A8.c)
 *     sub_1805CA030 @ 0x1805CA030 (sub_1805CA030.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802FF564(_DWORD *a1, _DWORD *a2)
{
  if ( *a2 == *a1 )
    return 0LL;
  else
    return *a2 < *a1 ? 1 : -1;
}
