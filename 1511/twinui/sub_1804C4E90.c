/*
 * XREFs of sub_1804C4E90 @ 0x1804C4E90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 */

__int64 __fastcall sub_1804C4E90(__int64 a1)
{
  bool v2; // si
  __int64 v3; // r14
  __int64 v4; // rcx
  _RTL_CRITICAL_SECTION *v6; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v6);
  v3 = *(_QWORD *)(a1 + 96);
  if ( v3 && (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*(_QWORD *)(a1 + 96)) )
  {
    v2 = *(_QWORD *)(a1 + 96) != 0LL;
    sub_1804C6F58(a1, 0LL);
  }
  sub_18014542C(&v6);
  if ( v2 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x29u, (__int64)&stru_1806D2328);
    }
    v6 = 0LL;
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 56), &v7);
    sub_1800D45BC((volatile signed __int32 **)&v6, (volatile signed __int32 **)(a1 + 48));
    sub_180133920(&v7);
    if ( v6 )
    {
      LOBYTE(v4) = (_BYTE)v6;
      sub_1804C3D14(v4, (volatile signed __int32 *)v6, (RTL_SRWLOCK *)(a1 + 48));
    }
    sub_1800D44E8((volatile signed __int32 **)&v6);
  }
  return 0LL;
}
