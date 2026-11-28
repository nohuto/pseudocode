/*
 * XREFs of Template_pqbqbqqx @ 0x1C011AC50
 * Callers:
 *     TcpConnectionRundown @ 0x1C008FB7C (TcpConnectionRundown.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbqbqqx(__int64 a1, __int64 a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-71h] BYREF
  int v5; // [rsp+58h] [rbp-49h]
  int v6; // [rsp+5Ch] [rbp-45h]
  va_list v7; // [rsp+60h] [rbp-41h]
  __int64 v8; // [rsp+68h] [rbp-39h]
  __int64 v9; // [rsp+70h] [rbp-31h]
  int v10; // [rsp+78h] [rbp-29h]
  int v11; // [rsp+7Ch] [rbp-25h]
  va_list v12; // [rsp+80h] [rbp-21h]
  __int64 v13; // [rsp+88h] [rbp-19h]
  va_list v14; // [rsp+90h] [rbp-11h]
  __int64 v15; // [rsp+98h] [rbp-9h]
  va_list v16; // [rsp+A0h] [rbp-1h]
  __int64 v17; // [rsp+A8h] [rbp+7h]
  __int64 v18; // [rsp+E8h] [rbp+47h] BYREF
  va_list va; // [rsp+E8h] [rbp+47h]
  __int64 v20; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+F0h] [rbp+4Fh]
  __int64 v22; // [rsp+F8h] [rbp+57h]
  __int64 v23; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+100h] [rbp+5Fh]
  __int64 v25; // [rsp+108h] [rbp+67h]
  __int64 v26; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+110h] [rbp+6Fh]
  __int64 v28; // [rsp+118h] [rbp+77h] BYREF
  va_list va4; // [rsp+118h] [rbp+77h]
  va_list va5; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v18 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v20 = va_arg(va2, _QWORD);
  v22 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v23 = va_arg(va3, _QWORD);
  v25 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v26 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v28 = va_arg(va5, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[3] = 4LL;
  UserData[1] = 8LL;
  v6 = 0;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v22;
  v5 = v20;
  va_copy(v7, va2);
  v9 = v25;
  v10 = v23;
  va_copy(v12, va3);
  va_copy(v14, va4);
  va_copy(v16, va5);
  v8 = 4LL;
  v11 = 0;
  v13 = 4LL;
  v15 = 4LL;
  v17 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, &TCP_CONNECTION_RUNDOWN, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
