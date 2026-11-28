/*
 * XREFs of sub_180043884 @ 0x180043884
 * Callers:
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_18000ED70 @ 0x18000ED70 (sub_18000ED70.c)
 *     sub_1800AC430 @ 0x1800AC430 (sub_1800AC430.c)
 *     sub_180290C80 @ 0x180290C80 (sub_180290C80.c)
 *     sub_180290CB0 @ 0x180290CB0 (sub_180290CB0.c)
 * Callees:
 *     sub_18004390C @ 0x18004390C (sub_18004390C.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_180043884(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v3 = 0;
  v7 = 0LL;
  sub_1800BFE68(&v6, a1 + 8);
  sub_1800D45BC(&v7, a1);
  sub_180133920(&v6);
  if ( v7 )
    v3 = sub_18004390C(&v5, v7, a1);
  sub_1800D44E8(&v7);
  return v3;
}
