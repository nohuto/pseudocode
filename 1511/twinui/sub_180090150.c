/*
 * XREFs of sub_180090150 @ 0x180090150
 * Callers:
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180090870 @ 0x180090870 (sub_180090870.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 * Callees:
 *     sub_18008FBC4 @ 0x18008FBC4 (sub_18008FBC4.c)
 */

void *__fastcall sub_180090150(void *a1, char a2)
{
  sub_18008FBC4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
