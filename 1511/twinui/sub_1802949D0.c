/*
 * XREFs of sub_1802949D0 @ 0x1802949D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_180293768 @ 0x180293768 (sub_180293768.c)
 */

__int64 __fastcall sub_1802949D0(__int64 a1)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF
  volatile signed __int32 *v4; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+50h] [rbp+18h] BYREF

  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x1Au, (__int64)&stru_1806212B8);
  }
  v4 = 0LL;
  v3 = (unsigned __int64)(a1 - 48);
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 288), &v5);
  sub_1800D45BC(&v4, (volatile signed __int32 **)(a1 + 280));
  sub_180133920(&v5);
  if ( v4 )
    sub_180293768(&v3, v4, a1 + 280);
  sub_1800D44E8(&v4);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 28) & 8) != 0
    && *((_BYTE *)RequestContext + 25) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 2), 0x1Bu, (__int64)&stru_1806212B8);
  }
  return 0LL;
}
