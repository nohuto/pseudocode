/*
 * XREFs of sub_1804C6450 @ 0x1804C6450
 * Callers:
 *     <none>
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C6098 @ 0x1800C6098 (sub_1800C6098.c)
 *     sub_1800D44E8 @ 0x1800D44E8 (sub_1800D44E8.c)
 *     sub_1800D45BC @ 0x1800D45BC (sub_1800D45BC.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     sub_18014542C @ 0x18014542C (sub_18014542C.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_1802235B4 @ 0x1802235B4 (sub_1802235B4.c)
 *     sub_1804C3D14 @ 0x1804C3D14 (sub_1804C3D14.c)
 *     sub_1804C5CF4 @ 0x1804C5CF4 (sub_1804C5CF4.c)
 *     sub_1804C6F58 @ 0x1804C6F58 (sub_1804C6F58.c)
 *     sub_1804C7210 @ 0x1804C7210 (sub_1804C7210.c)
 *     sub_180563AA0 @ 0x180563AA0 (sub_180563AA0.c)
 *     sub_180564024 @ 0x180564024 (sub_180564024.c)
 */

__int64 __fastcall sub_1804C6450(char *CallbackContext)
{
  int v2; // esi
  __int64 v3; // r15
  char v4; // al
  bool v5; // zf
  unsigned __int8 v6; // al
  PVOID *v7; // rcx
  PVOID *v8; // rcx
  int v9; // r9d
  bool v10; // bl
  __int64 v11; // rcx
  _QWORD v13[4]; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v14; // [rsp+90h] [rbp+40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+98h] [rbp+48h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+A0h] [rbp+50h] BYREF

  v2 = 0;
  sub_1800C6098((__int64)&stru_18075FAB8, (__int64)&v16);
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x1Eu, (__int64)&stru_1806D2328, *((_DWORD *)CallbackContext + 10));
  }
  v3 = *((_QWORD *)CallbackContext + 12);
  LOBYTE(v14) = 0;
  WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, &v14);
  v4 = 1;
  if ( (_BYTE)v14 )
  {
    dword_1807627F0 = 1;
  }
  else
  {
    dword_1807627F0 = 2;
    v4 = 0;
  }
  CallbackContext[72] = v4;
  if ( v4 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x22u, (__int64)&stru_1806D2328);
    }
    *(_WORD *)(CallbackContext + 73) = 0;
    CallbackContext[75] = 0;
    sub_1804C6F58(CallbackContext, 0LL);
  }
  else
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x1Fu, (__int64)&stru_1806D2328);
    }
    memset(v13, 0, 24);
    v2 = sub_180563AA0(CallbackContext + 73, &v15, &v14, CallbackContext + 74);
    if ( v2 >= 0 )
    {
      v15 = 0LL;
      if ( (int)D3DKMTNetDispQueryMiracastDisplayDeviceSupport(&v15) < 0
        || (v5 = (unsigned __int8)sub_180564024() == 0, v6 = 1, v5) )
      {
        v6 = 0;
      }
      CallbackContext[75] = v6;
      v7 = (PVOID *)RequestContext;
      if ( RequestContext != &RequestContext )
      {
        if ( (*((_BYTE *)RequestContext + 108) & 2) != 0 && *((_BYTE *)RequestContext + 105) >= 4u )
        {
          sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x20u, (__int64)&stru_1806D2328, v6);
          v7 = (PVOID *)RequestContext;
        }
        if ( v7 != &RequestContext && (*((_BYTE *)v7 + 108) & 2) != 0 && *((_BYTE *)v7 + 105) >= 4u )
          sub_1804C7210((TRACEHANDLE)v7[12], 0LL, CallbackContext[74]);
      }
    }
    sub_180049F70((__int64)v13);
  }
  if ( v2 >= 0 )
  {
    if ( !*((_DWORD *)CallbackContext + 10) )
    {
      v8 = (PVOID *)RequestContext;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x23u, (__int64)&stru_1806D2328);
        v8 = (PVOID *)RequestContext;
      }
      if ( !*((_QWORD *)CallbackContext + 10) )
      {
        if ( v8 != &RequestContext && (*((_BYTE *)v8 + 108) & 2) != 0 && *((_BYTE *)v8 + 105) >= 4u )
          sub_18021D04C((__int64)v8[12], 0x24u, (__int64)&stru_1806D2328);
        v2 = sub_1804C5CF4((PVOID *)CallbackContext);
      }
    }
    if ( v2 >= 0 )
    {
      v9 = *((_DWORD *)CallbackContext + 10) + 1;
      *((_DWORD *)CallbackContext + 10) = v9;
      if ( RequestContext != &RequestContext
        && (*((_BYTE *)RequestContext + 108) & 2) != 0
        && *((_BYTE *)RequestContext + 105) >= 4u )
      {
        sub_1802235B4(*((_QWORD *)RequestContext + 12), 0x25u, (__int64)&stru_1806D2328, v9);
      }
    }
  }
  v10 = *((_QWORD *)CallbackContext + 12) != v3;
  sub_18014542C(&v16);
  if ( v10 )
  {
    if ( RequestContext != &RequestContext
      && (*((_BYTE *)RequestContext + 108) & 2) != 0
      && *((_BYTE *)RequestContext + 105) >= 4u )
    {
      sub_18021D04C(*((_QWORD *)RequestContext + 12), 0x26u, (__int64)&stru_1806D2328);
    }
    v14 = 0LL;
    sub_1800D466C((RTL_SRWLOCK *)CallbackContext + 7, &v15);
    sub_1800D45BC(&v14, (volatile signed __int32 **)CallbackContext + 6);
    sub_180133920(&v15);
    if ( v14 )
    {
      LOBYTE(v11) = (_BYTE)v14;
      sub_1804C3D14(v11, v14, (RTL_SRWLOCK *)CallbackContext + 6);
    }
    sub_1800D44E8(&v14);
  }
  return (unsigned int)v2;
}
