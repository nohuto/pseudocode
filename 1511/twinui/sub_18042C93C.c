/*
 * XREFs of sub_18042C93C @ 0x18042C93C
 * Callers:
 *     sub_1804301E8 @ 0x1804301E8 (sub_1804301E8.c)
 *     sub_18043029C @ 0x18043029C (sub_18043029C.c)
 *     sub_18043DA84 @ 0x18043DA84 (sub_18043DA84.c)
 *     sub_18043DBD0 @ 0x18043DBD0 (sub_18043DBD0.c)
 *     sub_180440370 @ 0x180440370 (sub_180440370.c)
 *     sub_180443D6C @ 0x180443D6C (sub_180443D6C.c)
 *     sub_180445DC0 @ 0x180445DC0 (sub_180445DC0.c)
 *     sub_180445E5C @ 0x180445E5C (sub_180445E5C.c)
 *     sub_180447FA0 @ 0x180447FA0 (sub_180447FA0.c)
 *     sub_180449638 @ 0x180449638 (sub_180449638.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180293768 @ 0x180293768 (sub_180293768.c)
 */

__int64 __fastcall sub_18042C93C(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // ebx
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v7; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v8; // [rsp+48h] [rbp+10h] BYREF

  v6[0] = a2;
  v4 = 0;
  v6[1] = a3;
  v7 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 8), &v8);
  sub_1800D45BC(&v7, (volatile signed __int32 **)a1);
  sub_180133920(&v8);
  if ( v7 )
    v4 = sub_180293768(v6, v7, a1);
  sub_1800D44E8(&v7);
  return v4;
}
