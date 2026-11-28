/*
 * XREFs of sub_180396170 @ 0x180396170
 * Callers:
 *     sub_1803961A8 @ 0x1803961A8 (sub_1803961A8.c)
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 * Callees:
 *     sub_180058198 @ 0x180058198 (sub_180058198.c)
 */

__int64 __fastcall sub_180396170(unsigned int *a1)
{
  if ( *a1 == -2147024875 )
    *a1 = sub_180058198(&stru_18075D7B0, a1[1]);
  return *a1;
}
