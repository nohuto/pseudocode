/*
 * XREFs of Template_pqbqqqq @ 0x1C0124098
 * Callers:
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListenerInspectComplete @ 0x1C0047E50 (TcpCreateListenerInspectComplete.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0123E90 (TcpUnbindListenerWorkQueueRoutine.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

NTSTATUS Template_pqbqqqq(__int64 a1, const EVENT_DESCRIPTOR *a2, const GUID *a3, ...)
{
  _QWORD UserData[5]; // [rsp+30h] [rbp-69h] BYREF
  int v5; // [rsp+58h] [rbp-41h]
  int v6; // [rsp+5Ch] [rbp-3Dh]
  va_list v7; // [rsp+60h] [rbp-39h]
  __int64 v8; // [rsp+68h] [rbp-31h]
  va_list v9; // [rsp+70h] [rbp-29h]
  __int64 v10; // [rsp+78h] [rbp-21h]
  va_list v11; // [rsp+80h] [rbp-19h]
  __int64 v12; // [rsp+88h] [rbp-11h]
  va_list v13; // [rsp+90h] [rbp-9h]
  __int64 v14; // [rsp+98h] [rbp-1h]
  __int64 v15; // [rsp+E8h] [rbp+4Fh] BYREF
  va_list va; // [rsp+E8h] [rbp+4Fh]
  __int64 v17; // [rsp+F0h] [rbp+57h] BYREF
  va_list va1; // [rsp+F0h] [rbp+57h]
  __int64 v19; // [rsp+F8h] [rbp+5Fh]
  __int64 v20; // [rsp+100h] [rbp+67h] BYREF
  va_list va2; // [rsp+100h] [rbp+67h]
  __int64 v22; // [rsp+108h] [rbp+6Fh] BYREF
  va_list va3; // [rsp+108h] [rbp+6Fh]
  __int64 v24; // [rsp+110h] [rbp+77h] BYREF
  va_list va4; // [rsp+110h] [rbp+77h]
  va_list va5; // [rsp+118h] [rbp+7Fh] BYREF

  va_start(va5, a3);
  va_start(va4, a3);
  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, _QWORD);
  v19 = va_arg(va2, _QWORD);
  va_copy(va3, va2);
  v20 = va_arg(va3, _QWORD);
  va_copy(va4, va3);
  v22 = va_arg(va4, _QWORD);
  va_copy(va5, va4);
  v24 = va_arg(va5, _QWORD);
  va_copy((va_list)UserData, va);
  UserData[1] = 8LL;
  va_copy((va_list)&UserData[2], va1);
  UserData[4] = v19;
  v5 = v17;
  va_copy(v7, va2);
  va_copy(v9, va3);
  va_copy(v11, va4);
  va_copy(v13, va5);
  UserData[3] = 4LL;
  v6 = 0;
  v8 = 4LL;
  v10 = 4LL;
  v12 = 4LL;
  v14 = 4LL;
  return EtwWrite(Microsoft_Windows_TCPIPHandle, a2, a3, 7u, (PEVENT_DATA_DESCRIPTOR)UserData);
}
