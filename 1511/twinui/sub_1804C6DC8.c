/*
 * XREFs of sub_1804C6DC8 @ 0x1804C6DC8
 * Callers:
 *     sub_1804C5904 @ 0x1804C5904 (sub_1804C5904.c)
 * Callees:
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C6BAC @ 0x1804C6BAC (sub_1804C6BAC.c)
 *     sub_1804C73A8 @ 0x1804C73A8 (sub_1804C73A8.c)
 */

char __fastcall sub_1804C6DC8(__int64 a1, int a2, unsigned int a3)
{
  char v6; // di
  __int64 v7; // rcx
  _RTL_CRITICAL_SECTION *v9; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v10; // [rsp+68h] [rbp+20h] BYREF

  sub_1800C6098(a1 + 96, (__int64)&v9);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1804C73A8(*((_QWORD *)RequestContext + 12), *(_QWORD *)(a1 + 72), *(_DWORD *)(a1 + 136), a2, a3);
  }
  v6 = sub_1804C6BAC(a1, a2, a3);
  sub_18014542C(&v9);
  if ( v6 )
  {
    v9 = 0LL;
    sub_1800D466C((RTL_SRWLOCK *)(a1 + 160), &v10);
    sub_1800D45BC((volatile signed __int32 **)&v9, (volatile signed __int32 **)(a1 + 152));
    sub_180133920(&v10);
    if ( v9 )
    {
      LOBYTE(v7) = (_BYTE)v9;
      sub_1804C3D14(v7, (volatile signed __int32 *)v9, (RTL_SRWLOCK *)(a1 + 152));
    }
    sub_1800D44E8((volatile signed __int32 **)&v9);
  }
  return v6;
}
