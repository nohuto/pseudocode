/*
 * XREFs of sub_1800D432C @ 0x1800D432C
 * Callers:
 *     sub_1801095C0 @ 0x1801095C0 (sub_1801095C0.c)
 *     sub_1801098E0 @ 0x1801098E0 (sub_1801098E0.c)
 * Callees:
 *     sub_180047AFC @ 0x180047AFC (sub_180047AFC.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 */

__int64 __fastcall sub_1800D432C(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  char v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v3 = 0;
  v7 = 0LL;
  sub_1800D466C(a1 + 8, &v6);
  sub_1800D45BC(&v7, a1);
  sub_180133920(&v6);
  if ( v7 )
    v3 = sub_180047AFC(&v5, v7, a1);
  sub_1800D44E8(&v7);
  return v3;
}
