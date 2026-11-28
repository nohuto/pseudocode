/*
 * XREFs of Template_pqqqbqbq @ 0x1C00BC76C
 * Callers:
 *     UdpBeginMessageIndication @ 0x1C005EAC0 (UdpBeginMessageIndication.c)
 *     UdpSendMessagesOnPathCreation @ 0x1C00699B0 (UdpSendMessagesOnPathCreation.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 */

NTSTATUS Template_pqqqbqbq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[9]; // [rsp+30h] [rbp-71h] BYREF
  int v5; // [rsp+78h] [rbp-29h]
  int v6; // [rsp+7Ch] [rbp-25h]
  va_list v7; // [rsp+80h] [rbp-21h]
  __int64 v8; // [rsp+88h] [rbp-19h]
  __int64 v9; // [rsp+90h] [rbp-11h]
  int v10; // [rsp+98h] [rbp-9h]
  int v11; // [rsp+9Ch] [rbp-5h]
  va_list v12; // [rsp+A0h] [rbp-1h]
  __int64 v13; // [rsp+A8h] [rbp+7h]
  __int64 v14; // [rsp+E8h] [rbp+47h] BYREF
  va_list va; // [rsp+E8h] [rbp+47h]
  __int64 v16; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+F0h] [rbp+4Fh]
  __int64 v18; // [rsp+F8h] [rbp+57h] BYREF
  va_list va2; // [rsp+F8h] [rbp+57h]
  __int64 v20; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va3; // [rsp+100h] [rbp+5Fh]
  __int64 v22; // [rsp+108h] [rbp+67h]
  __int64 v23; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+110h] [rbp+6Fh]
  __int64 v25; // [rsp+118h] [rbp+77h]
  va_list va5; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v14 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v16 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v18 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v20 = va_arg(va4, _QWORD);
  v22 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v23 = va_arg(va5, _QWORD);
  v25 = va_arg(va5, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[3] = 4LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[4], va2);
  va_copy((va_list)&UserData[6], va3);
  UserData[8] = v22;
  v5 = v20;
  va_copy(v7, va4);
  v9 = v25;
  v10 = v23;
  va_copy(v12, va5);
  UserData[5] = 4LL;
  UserData[7] = 4LL;
  v6 = 0;
  v8 = 4LL;
  v11 = 0;
  v13 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
