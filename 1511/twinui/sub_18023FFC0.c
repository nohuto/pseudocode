/*
 * XREFs of sub_18023FFC0 @ 0x18023FFC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_180236FEC @ 0x180236FEC (sub_180236FEC.c)
 */

__int64 __fastcall sub_18023FFC0(RTL_SRWLOCK *a1, __int64 a2)
{
  volatile signed __int32 **v2; // rdi
  unsigned int v4; // ebx
  volatile signed __int32 *v6; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = (volatile signed __int32 **)&a1[66];
  v4 = 0;
  v6 = 0LL;
  sub_1800D466C(a1 + 67, &v7);
  sub_1800D45BC(&v6, v2);
  sub_180133920(&v7);
  if ( v6 )
    v4 = sub_180236FEC(a2, v6, (__int64)v2);
  sub_1800D44E8(&v6);
  return v4;
}
