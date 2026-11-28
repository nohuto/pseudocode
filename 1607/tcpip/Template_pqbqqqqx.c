/*
 * XREFs of Template_pqbqqqqx @ 0x1C0124BB8
 * Callers:
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0087270 (TcpCreateListenerInspectComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01249B0 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbqqqqx(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-71h] BYREF
  int v5; // [rsp+58h] [rbp-49h]
  int v6; // [rsp+5Ch] [rbp-45h]
  va_list v7; // [rsp+60h] [rbp-41h]
  __int64 v8; // [rsp+68h] [rbp-39h]
  va_list v9; // [rsp+70h] [rbp-31h]
  __int64 v10; // [rsp+78h] [rbp-29h]
  va_list v11; // [rsp+80h] [rbp-21h]
  __int64 v12; // [rsp+88h] [rbp-19h]
  va_list v13; // [rsp+90h] [rbp-11h]
  __int64 v14; // [rsp+98h] [rbp-9h]
  va_list v15; // [rsp+A0h] [rbp-1h]
  __int64 v16; // [rsp+A8h] [rbp+7h]
  __int64 v17; // [rsp+E8h] [rbp+47h] BYREF
  va_list va; // [rsp+E8h] [rbp+47h]
  __int64 v19; // [rsp+F0h] [rbp+4Fh] BYREF
  va_list va1; // [rsp+F0h] [rbp+4Fh]
  __int64 v21; // [rsp+F8h] [rbp+57h]
  __int64 v22; // [rsp+100h] [rbp+5Fh] BYREF
  va_list va2; // [rsp+100h] [rbp+5Fh]
  __int64 v24; // [rsp+108h] [rbp+67h] BYREF
  va_list va3; // [rsp+108h] [rbp+67h]
  __int64 v26; // [rsp+110h] [rbp+6Fh] BYREF
  va_list va4; // [rsp+110h] [rbp+6Fh]
  __int64 v28; // [rsp+118h] [rbp+77h] BYREF
  va_list va5; // [rsp+118h] [rbp+77h]
  va_list va6; // [rsp+120h] [rbp+7Fh] BYREF

  va_start(va6, a3);
  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v17 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v19 = va_arg(va2, _QWORD);
  v21 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v22 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v24 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v26 = va_arg(va5, _QWORD);
  va_copy(va6, va5);
  v28 = va_arg(va6, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v21;
  v5 = v19;
  va_copy(v7, va2);
  va_copy(v9, va3);
  va_copy(v11, va4);
  va_copy(v13, va5);
  va_copy(v15, va6);
  UserData[3] = 4LL;
  v6 = 0;
  v8 = 4LL;
  v10 = 4LL;
  v12 = 4LL;
  v14 = 4LL;
  v16 = 8LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 8u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
