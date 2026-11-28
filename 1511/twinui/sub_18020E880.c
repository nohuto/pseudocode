/*
 * XREFs of sub_18020E880 @ 0x18020E880
 * Callers:
 *     sub_180208020 @ 0x180208020 (sub_180208020.c)
 *     sub_180208144 @ 0x180208144 (sub_180208144.c)
 *     sub_18020A2CC @ 0x18020A2CC (sub_18020A2CC.c)
 *     sub_18020A414 @ 0x18020A414 (sub_18020A414.c)
 *     sub_18020AB98 @ 0x18020AB98 (sub_18020AB98.c)
 *     sub_18020EC18 @ 0x18020EC18 (sub_18020EC18.c)
 * Callees:
 *     sub_18020FB90 @ 0x18020FB90 (sub_18020FB90.c)
 */

__int64 __fastcall sub_18020E880(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return sub_18020FB90(v1);
  }
  return result;
}
