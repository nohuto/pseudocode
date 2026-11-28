/*
 * XREFs of sub_18005F860 @ 0x18005F860
 * Callers:
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180090EF0 @ 0x180090EF0 (sub_180090EF0.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 * Callees:
 *     sub_18005F78C @ 0x18005F78C (sub_18005F78C.c)
 */

void *__fastcall sub_18005F860(void *a1, char a2)
{
  sub_18005F78C((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
