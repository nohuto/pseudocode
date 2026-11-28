/*
 * XREFs of sub_180145D10 @ 0x180145D10
 * Callers:
 *     sub_180035660 @ 0x180035660 (sub_180035660.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_18006B390 @ 0x18006B390 (sub_18006B390.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_180074FD0 @ 0x180074FD0 (sub_180074FD0.c)
 *     sub_180076180 @ 0x180076180 (sub_180076180.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180091FD0 @ 0x180091FD0 (sub_180091FD0.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180093C10 @ 0x180093C10 (sub_180093C10.c)
 *     sub_180094CA0 @ 0x180094CA0 (sub_180094CA0.c)
 *     sub_18011EDD0 @ 0x18011EDD0 (sub_18011EDD0.c)
 *     sub_180167060 @ 0x180167060 (sub_180167060.c)
 *     sub_180167070 @ 0x180167070 (sub_180167070.c)
 *     sub_180167080 @ 0x180167080 (sub_180167080.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180145D10(__int64 a1)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)(a1 + 276));
}
