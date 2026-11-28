/*
 * XREFs of sub_1804C6070 @ 0x1804C6070
 * Callers:
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_180229ECC @ 0x180229ECC (sub_180229ECC.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C4C18 @ 0x1804C4C18 (sub_1804C4C18.c)
 */

__int64 __fastcall sub_1804C6070(__int64 a1)
{
  __int64 v2; // rcx
  _RTL_CRITICAL_SECTION *v4; // [rsp+40h] [rbp+8h] BYREF
  RTL_SRWLOCK *v5; // [rsp+48h] [rbp+10h] BYREF

  sub_1800C6098(a1 + 96, (__int64)&v4);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_180229ECC(*((_QWORD *)RequestContext + 12), 0x15u, &stru_1806D2328, a1, *(_QWORD *)(a1 + 48));
  }
  if ( ((*(_DWORD *)(a1 + 136) - 4) & 0xFFFFFFFD) != 0 )
    sub_1804C4C18(a1, 4);
  sub_18014542C(&v4);
  v4 = 0LL;
  sub_1800D466C((RTL_SRWLOCK *)(a1 + 160), &v5);
  sub_1800D45BC((volatile signed __int32 **)&v4, (volatile signed __int32 **)(a1 + 152));
  sub_180133920(&v5);
  if ( v4 )
  {
    LOBYTE(v2) = (_BYTE)v4;
    sub_1804C3D14(v2, (volatile signed __int32 *)v4, (RTL_SRWLOCK *)(a1 + 152));
  }
  return sub_1800D44E8((volatile signed __int32 **)&v4);
}
