/*
 * XREFs of sub_1804FBD70 @ 0x1804FBD70
 * Callers:
 *     sub_1804FCDD0 @ 0x1804FCDD0 (sub_1804FCDD0.c)
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180293768 @ 0x180293768 (sub_180293768.c)
 */

__int64 __fastcall sub_1804FBD70(__int64 a1, unsigned __int64 a2)
{
  unsigned int v3; // ebx
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+8h] BYREF
  volatile signed __int32 *v7; // [rsp+50h] [rbp+18h] BYREF

  v5 = a2;
  v3 = 0;
  v7 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 8), &v6);
  sub_1800D45BC(&v7, (volatile signed __int32 **)a1);
  sub_180133920(&v6);
  if ( v7 )
    v3 = sub_180293768(&v5, v7, a1);
  sub_1800D44E8(&v7);
  return v3;
}
