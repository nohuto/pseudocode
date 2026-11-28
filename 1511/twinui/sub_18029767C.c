/*
 * XREFs of sub_18029767C @ 0x18029767C
 * Callers:
 *     sub_180298E00 @ 0x180298E00 (sub_180298E00.c)
 *     sub_180299100 @ 0x180299100 (sub_180299100.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18028C900 @ 0x18028C900 (sub_18028C900.c)
 */

__int64 __fastcall sub_18029767C(__int64 a1, __int64 a2, __int64 a3)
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
    v4 = sub_18028C900(v6, v7, a1);
  sub_1800D44E8(&v7);
  return v4;
}
