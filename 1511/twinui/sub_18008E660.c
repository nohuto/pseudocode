/*
 * XREFs of sub_18008E660 @ 0x18008E660
 * Callers:
 *     sub_180061560 @ 0x180061560 (sub_180061560.c)
 *     sub_180064360 @ 0x180064360 (sub_180064360.c)
 *     sub_1800661E0 @ 0x1800661E0 (sub_1800661E0.c)
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FDDAC @ 0x1800FDDAC (sub_1800FDDAC.c)
 */

__int64 __fastcall sub_18008E660(__int64 a1, int a2, int a3, __int64 a4)
{
  int v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v4 = sub_1800FDDAC(a2, 268, 50008, a3, a4);
  v5 = v4;
  if ( v4 < 0 )
    sub_1800E45D0(retaddr, 707LL, "shell\\twinui\\multitaskingview\\lib\\grid.cpp", (unsigned int)v4);
  return v5;
}
