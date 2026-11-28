/*
 * XREFs of sub_180244540 @ 0x180244540
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18023710C @ 0x18023710C (sub_18023710C.c)
 */

__int64 __fastcall sub_180244540(__int64 a1)
{
  int v1; // eax
  __int64 v2; // rbx
  volatile signed __int32 *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  LODWORD(v5) = v1;
  HIDWORD(v5) = *(_DWORD *)(a1 + 28);
  sub_1800D466C((RTL_SRWLOCK *)(v2 + 624), &v6);
  sub_1800D45BC(&v4, (volatile signed __int32 **)(v2 + 616));
  sub_180133920(&v6);
  if ( v4 )
    sub_18023710C(v5, v4, v2 + 616);
  return sub_1800D44E8(&v4);
}
