/*
 * XREFs of sub_180061520 @ 0x180061520
 * Callers:
 *     sub_18005FF10 @ 0x18005FF10 (sub_18005FF10.c)
 *     sub_180060F50 @ 0x180060F50 (sub_180060F50.c)
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_180063C20 @ 0x180063C20 (sub_180063C20.c)
 * Callees:
 *     sub_18006129C @ 0x18006129C (sub_18006129C.c)
 */

void *__fastcall sub_180061520(void *a1, char a2)
{
  sub_18006129C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
